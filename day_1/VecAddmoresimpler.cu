#include<iostream>
#include<cuda_runtime.h>
#include<chrono>

#define N 10000000 // Large size for benchmarking

// CUDA kernel for Vector Addition
__global__ void vectorAdd(const float*A,const float* B,float*C, int n){
    int i = blockIdx.x*blockDim.x + threadIdx.x;
    if (i<n){
        C[i] = A[i]+B[i];
    }
}

// CPU function for vector addition
void vectorAddCPU(const float*A, const float*B,float* C, int n){
    for(int i=0;i<n;i++){
        C[i] = A[i]+ B[i];
    }
}

int main(){
    size_t size = N*sizeof(float);

    // Allocate memory on host
    float* h_A = (float*)malloc(size);
    float* h_B = (float*)malloc(size);
    float* h_C_cpu = (float*)malloc(size);
    float* h_C_gpu = (float*)malloc(size);

    // init input vectors
    for(int i=0;i<N;i++){
        h_A[i] = i*1.0f;
        h_B[i] = i*2.0f;
    }

    // ------------- CPU benchmark ----------------
    auto start_cpu = std::chrono::high_resolution_clock::now();
    vectorAddCPU(h_A,h_B,h_C_cpu,N);
    auto end_cpu = std::chrono::high_resolution_clock::now();
    std::chrono::duration<float,std::milli> duration_cpu = end_cpu-start_cpu;
    std::cout<< "CPU Time: "<<duration_cpu.count()<< " ms"<<std::endl;


    // -------------- GPU benchmark -----------------

    float* d_A,* d_B, *d_C;
    cudaMalloc((void**)&d_A,size);
    cudaMalloc((void**)&d_B,size);
    cudaMalloc((void**)&d_C,size);

    // copy data from host to device
    cudaMemcpy(d_A,h_A,size,cudaMemcpyHostToDevice);
    cudaMemcpy(d_B,h_B,size,cudaMemcpyHostToDevice);

    // configure kernel execution
    int threadsPerBlock = 256;
    int blockPerGrid = (N+threadsPerBlock-1)/threadsPerBlock;

    // use CUDA events for precise timing
    cudaEvent_t start_gpu, end_gpu;
    cudaEventCreate(&start_gpu);
    cudaEventCreate(&end_gpu);

    // start recording time
    cudaEventRecord(start_gpu);
    vectorAdd<<<blockPerGrid,threadsPerBlock>>>(d_A,d_B,d_C,N);
    cudaEventRecord(end_gpu);

    // synchronise and measure GPU execution time
    cudaEventSynchronize(end_gpu);
    float gpu_time =0;
    cudaEventElapsedTime(&gpu_time,start_gpu,end_gpu);
    std::cout << "GPU Time: "<<gpu_time<<" ms"<<std::endl;

    // copy result back to host
    cudaMemcpy(h_C_gpu,d_C,size,cudaMemcpyDeviceToHost);

    // verify results
    bool correct = true;
    for (int i=0;i<N;i++){
        if(h_C_cpu[i]!=h_C_gpu[i]){
            correct = false;
            std::cout << "Mismatch at index "<<i<<": CPU("<<h_C_cpu[i]<<") GPU("<<h_C_gpu[i]<<")\n";
            break;
        }
    }

    if (correct){
        std::cout<< "Results matched\n";
    }
    else{
        std::cout<< "Results do not match!\n";
    }

    // Free GPU memory
    cudaFree(d_A);
    cudaFree(d_B);
    cudaFree(d_C);

    // Free CPU memory
    free(h_A);
    free(h_B);
    free(h_C_cpu);
    free(h_C_gpu);

    return 0;
}
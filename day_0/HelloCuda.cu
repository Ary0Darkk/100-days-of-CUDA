#include<iostream>  // include directive for io
#include<cuda_runtime.h>    // directive for cuda-runtime api

__constant__ char d_message[20];    // init a string using char variable in device mem

// kernel function -> to be launched from cpu and run on device
__global__ void welcome(char* msg){
    int idx = blockIdx.x*blockDim.x + threadIdx.x;
    msg[idx] = d_message[idx];
}

int main(){
    char* d_msg;    // pointer for device mem message
    char* h_msg;    // pointer for host mem message

    const char message[] = "Hello World";   // actual message
    const int length = strlen(message) + 1; // gets length of string message


    // Allocate host and device memory
    h_msg = (char*)malloc(length * sizeof(char));
    cudaMalloc(&d_msg, length * sizeof(char));

    // Copy message to constant memory
    cudaMemcpyToSymbol(d_message,message,length);

    // Launch welcome kernel
    welcome<<<1,length>>>(d_msg);

    // Copy result back to host
    cudaMemcpy(h_msg,d_msg,length*sizeof(char),cudaMemcpyDeviceToHost);

    std::cout << h_msg << "\n";

    // cleanup
    free(h_msg);
    cudaFree(d_msg);

    return 0;
}
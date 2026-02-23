#include <iostream>
#include<cuda_runtime.h>

int main(void)
{
    cudaDeviceProp prop;

    int count;

    cudaGetDeviceCount(&count);

    for (int i = 0; i < count; i++)
    {
        cudaGetDeviceProperties(&prop, i);
        printf("Name :%s\n", prop.name);
        printf("Clock rate :%d\n", prop.clockRate);
        printf("L2 cache size :%d\n", prop.l2CacheSize);
    }
    return 0;
}
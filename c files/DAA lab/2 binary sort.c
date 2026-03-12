#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int binarysearch(int arr[],int low,int high,int key)
{
    while(low<high)
    {
        int mid=(low+high)/2;
        if(arr[mid]==key)
            return mid;
        else if(arr[mid]<key)
            low=mid+1;
        else
            high=mid-1;
    }
    return -1;
}
int compare(const void* a, const void * b)
{
    return (*(int*)a - *(int*)b);
}
int main()
{
    int sizes[]={10000,20000,30000,40000,50000};
    int total_sizes=5;
    const int REPEAT=100000;
    srand(time(NULL));
    printf("Binary Search Timing\n");
    printf("-----------------------------\n");
    for(int i=0;i<total_sizes;i++)
    {
        int n=sizes[i];
        int *arr=(int*)malloc(n*sizeof(int));
        for(int j=0;j<n;j++)
            arr[j]=rand();
        qsort(arr,n,sizeof(int),compare);
        int key=arr[n/2];
        clock_t start=clock();
        for(int r=0;r<REPEAT;r++)
            binarysearch(arr,0,n-1,key);
        clock_t end=clock();
        double time_taken=(double)(end-start)/CLOCKS_PER_SEC;
        printf("N = %d\tTime = %f sec\n",n,time_taken);
        free(arr);
    }
    return 0;
}
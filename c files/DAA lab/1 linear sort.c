#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* -------- Linear Search -------- */
int linear_search(int arr[], int n, int key)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
            return i;
    }
    return -1;
}

/* -------- Main -------- */
int main()
{
    int sizes[] = {1000, 2000, 3000, 4000, 5000};
    int total_sizes = 5;

    const int REPEAT = 100000; // higher = more accurate timing

    srand(time(NULL));

    printf("Linear Search Timing\n");
    printf("-----------------------------\n");

    for (int i = 0; i < total_sizes; i++)
    {
        int n = sizes[i];

        // dynamic allocation (safer than int arr[n])
        int *arr = (int *)malloc(n * sizeof(int));

        // fill with random numbers
        for (int j = 0; j < n; j++)
            arr[j] = rand();

        int key = arr[n / 2]; // guaranteed present

        clock_t start = clock();

        for (int r = 0; r < REPEAT; r++)
            linear_search(arr, n, key);

        clock_t end = clock();

        double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

        printf("N = %d\tTime = %f sec\n", n, time_taken);

        free(arr);
    }

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Heapify function */
void heapify(int a[], int n, int i)
{
    int largest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    int temp;

    if (l < n && a[l] > a[largest])
        largest = l;

    if (r < n && a[r] > a[largest])
        largest = r;

    if (largest != i) {
        temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;
        heapify(a, n, largest);
    }
}

/* Heap Sort */
void heapSort(int a[], int n)
{
    int i, temp;

    for (i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i);

    for (i = n - 1; i > 0; i--) {
        temp = a[0];
        a[0] = a[i];
        a[i] = temp;
        heapify(a, i, 0);
    }
}

int main()
{
    int n[] = {1000, 3000, 5000, 10000, 12000};
    int i, j;
    clock_t start, end;
    int *a;

    srand(time(NULL));

    printf("Heap Sort Time Analysis\n");
    printf("------------------------------------------------\n");
    printf("Input\tBest Case\tAverage Case\tWorst Case\n");
    printf("------------------------------------------------\n");

    for (i = 0; i < 5; i++)
    {
        a = (int *)malloc(n[i] * sizeof(int));

        /* Best Case */
        for (j = 0; j < n[i]; j++)
            a[j] = j;

        start = clock();
        heapSort(a, n[i]);
        end = clock();
        double best = (double)(end - start) / CLOCKS_PER_SEC;

        /* Average Case */
        for (j = 0; j < n[i]; j++)
            a[j] = rand() % 10000;

        start = clock();
        heapSort(a, n[i]);
        end = clock();
        double avg = (double)(end - start) / CLOCKS_PER_SEC;

        /* Worst Case */
        for (j = 0; j < n[i]; j++)
            a[j] = n[i] - j;

        start = clock();
        heapSort(a, n[i]);
        end = clock();
        double worst = (double)(end - start) / CLOCKS_PER_SEC;

        printf("%d\t%.6f\t%.6f\t%.6f\n", n[i], best, avg, worst);

        free(a);
    }

    return 0;
}
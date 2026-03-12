#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Insertion Sort
void insertionSort(int arr[], int n) {
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Generate increasing order array (best case)
void generateIncreasing(int arr[], int n) {
    for (int i = 0; i < n; i++)
        arr[i] = i + 1;
}

// Generate decreasing order array (worst case)
void generateDecreasing(int arr[], int n) {
    for (int i = 0; i < n; i++)
        arr[i] = n - i;
}

// Generate random array (average case)
void generateRandom(int arr[], int n) {
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 10000; // random numbers between 0–9999
}

int main() {
    int sizes[] = {10000, 30000, 50000, 100000, 150000};
    int numSizes = sizeof(sizes) / sizeof(sizes[0]);

    srand(time(NULL)); // seed for random numbers

    for (int s = 0; s < numSizes; s++) {
        int n = sizes[s];
        int *arr = (int*)malloc(n * sizeof(int));
        clock_t start, end;
        double time_taken;

        printf("\nArray size: %d\n", n);

        // Best Case
        generateIncreasing(arr, n);
        start = clock();
        insertionSort(arr, n);
        end = clock();
        time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
        printf("Best Case (Increasing order): %f seconds\n", time_taken);

        // Worst Case
        generateDecreasing(arr, n);
        start = clock();
        insertionSort(arr, n);
        end = clock();
        time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
        printf("Worst Case (Decreasing order): %f seconds\n", time_taken);

        // Average Case
        generateRandom(arr, n);
        start = clock();
        insertionSort(arr, n);
        end = clock();
        time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
        printf("Average Case (Random order): %f seconds\n", time_taken);

        free(arr);
    }

    return 0;
}
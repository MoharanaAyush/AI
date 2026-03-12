#include <stdio.h>

int main() {
    int num = 10;
    int *ptr = &num;  // Pointer to an integer, storing the address of num

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", &num);
    printf("Value stored in ptr: %p\n", ptr);
    printf("Value pointed to by ptr: %d\n", *ptr);

    return 0;
}
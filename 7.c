#include <stdio.h>

int multiply_array(int *arr, int n) {
    int result = 1;
    for (int i = 0; i < n; i++)
        result *= *(arr + i);
    return result;
}

int main() {
    int n, arr[100];
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int product = multiply_array(arr, n);
    printf("Product of array elements: %d\n", product);

    return 0;
}


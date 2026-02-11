//Create an array using dynamic memory location.
#include <stdio.h>
#include <stdlib.h>

int main() {
    int num;
    int *arr;

    printf("Enter number of elements: ");
    scanf("%d", &num);
    arr = (int *)malloc(num * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter elements:\n");
    for (int i = 0; i < num; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Array elements:\n");
    for (int i = 0; i < num; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);
    return 0;
}
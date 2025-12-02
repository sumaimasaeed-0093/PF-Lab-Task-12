#include <stdio.h>
#include <stdlib.h>

int main() {
    int count;
    int *arr;

    printf("How many integers do you want to store? ");
    scanf("%d", &count);

    arr = (int *)malloc(count * sizeof(int));
    if (arr == NULL) {
        printf("Error occured. Unable to allocate memory.\n");
        return 1;
    }

    printf("Please enter %d integers:\n", count);
    for (int i = 0; i < count; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nThe numbers you entered are:\n");
    for (int i = 0; i < count; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);
    printf("\nMemory freed successfully.\n");

    return 0;
}


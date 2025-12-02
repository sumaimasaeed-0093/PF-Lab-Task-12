#include <stdio.h>
#include <stdlib.h>

int main() {
    int count1, count2;
    int *ptr;

    printf("How many elements for the first (calloc) array? ");
    scanf("%d", &count1);

    ptr = (int *)calloc(count1, sizeof(int));
    if (ptr == NULL) {
        printf("Unable to allocate memory using calloc.\n");
        return 1;
    }

    printf("\nInitial values set by calloc (should be zero):\n");
    for (int i = 0; i < count1; i++) {
        printf("A[%d] = %d\n", i, ptr[i]);
    }

    printf("\nUpdating values of the first array...\n");
    for (int i = 0; i < count1; i++) {
        ptr[i] = (i + 1) * 10;  
    }

    printf("Values after modification:\n");
    for (int i = 0; i < count1; i++) {
        printf("A[%d] = %d\n", i, ptr[i]);
    }

    free(ptr);
    printf("\nFirst memory block released successfully.\n");

    printf("\nHow many elements for the second array (malloc)? ");
    scanf("%d", &count2);

    ptr = (int *)malloc(count2 * sizeof(int));
    if (ptr == NULL) {
        printf("Unable to allocate memory using malloc.\n");
        return 1;
    }

    printf("\nFill the second array with values:\n");
    for (int i = 0; i < count2; i++) {
        printf("Enter value for index %d: ", i);
        scanf("%d", &ptr[i]);
    }

    printf("\nSecond array values (malloc memory):\n");
    for (int i = 0; i < count2; i++) {
        printf("B[%d] = %d\n", i, ptr[i]);
    }
    
    free(ptr);
    printf("\nSecond memory block freed. Program completed.\n");

    return 0;
}


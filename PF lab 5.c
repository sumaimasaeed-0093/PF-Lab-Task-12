#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char first[100], second[100];
    char *combined;

    printf("Enter the first text: ");
    fgets(first, sizeof(first), stdin);
    first[strcspn(first, "\n")] = '\0'; 

    printf("Enter the second text: ");
    fgets(second, sizeof(second), stdin);
    second[strcspn(second, "\n")] = '\0'; 

    int totalLength = strlen(first) + strlen(second);
    combined = (char *)malloc(totalLength + 1);
    if (combined == NULL) {
        printf("Failed to allocate memory!\n");
        return 1;
    }
    
    int index = 0;
    for (int i = 0; first[i] != '\0'; i++) {
        combined[index++] = first[i];
    }

    for (int i = 0; second[i] != '\0'; i++) {
        combined[index++] = second[i];
    }

    combined[index] = '\0'; 
    
    printf("\nHere is the merged text: %s\n", combined);
    free(combined);

    return 0;
}


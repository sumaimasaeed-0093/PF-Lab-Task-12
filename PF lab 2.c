#include <stdio.h>
#include <stdlib.h>

int main() {
    int length;
    char *str;

    printf("Enter the max length of your text: ");
    scanf("%d", &length);
    getchar();

    str = (char *)malloc((length + 1) * sizeof(char));
    if (str == NULL) {
        printf("Memory allocation failed..\n");
        return 1;
    }
    
    printf("Enter text:\n");
    fgets(str, length + 1, stdin);

    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    printf("\nReversed text: ");
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    free(str);

    return 0;
}


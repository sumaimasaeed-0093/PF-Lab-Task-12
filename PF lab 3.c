#include <stdio.h>
#include <stdlib.h>

struct Student {
    char fullName[50];
    int score;
};

int main() {
    int total;
    struct Student *list;

    printf("How many student records do you want to enter? ");
    scanf("%d", &total);
    
    list = (struct Student *)malloc(total * sizeof(struct Student));
    if (list == NULL) {
        printf("Unable to allocate memory. Program will stop.\n");
        return 1;
    }

    for (int i = 0; i < total; i++) {
        printf("\n--- Student %d Details ---\n", i + 1);

        printf("Enter student name: ");
        scanf("%s", list[i].fullName);

        printf("Enter obtained marks: ");
        scanf("%d", &list[i].score);
    }
    printf("\nStudents with marks greater than 75:\n");
    int any = 0;

    for (int i = 0; i < total; i++) {
        if (list[i].score > 75) {
            printf("%s scored %d marks.\n", list[i].fullName, list[i].score);
            any = 1;
        }
    }
    if (!any) {
        printf("No student scored above the required limit.\n");
    }

    free(list);
    return 0;
}


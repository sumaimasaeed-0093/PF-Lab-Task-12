#include <stdio.h>

int digitalRoot(int num) {
    if (num >= 0 && num <= 9) {
        return num;
    }

    int sum = 0;
    while (num > 0) {
        sum += num % 10;
        num /= 10;
    }
    return digitalRoot(sum);
}

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);
    int result = digitalRoot(number);
	printf("The digital root is: %d\n", result);

    return 0;
}


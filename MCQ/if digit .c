#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    // Loop through each digit
    for (; num > 0; num /= 10) {
        if (num % 10 == 3 || num % 10 == 9) {
            printf("The number contains the digit 3 or 9.\n");
            return 0;
        }
    }
    printf("The number does not contain the digit 3 or 9.\n");
    return 0;
}

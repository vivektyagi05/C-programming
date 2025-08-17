#include <stdio.h>

int main() {
    int N;

    // Read the input value for N
    scanf("%d", &N);

    // Iterate over all years from 1 to N and check leap year conditions
    for (int year = 1; year <= N; year++) {
        // Check if the year is a leap year
        if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
            printf("%d ", year);  // Print the leap year
        }
    }
    
    printf("\n");  // Print a newline at the end
    return 0;
}
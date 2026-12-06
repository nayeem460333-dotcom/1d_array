// Program: Find Missing Number
#include <stdio.h>                                     // standard input/output library (printf, scanf)
int main() {                                           // program starts here
    int n, i, x, sum = 0;                              // x = current number read
    // ask the user for input
    printf("Enter N (numbers are from 1 to N, one is missing): ");
    scanf("%d", &n);                                   // read n
    printf("Enter the %d given numbers: ", n - 1);     // ask the user for input
    for (i = 0; i < n - 1; i++) {                      // read the n-1 numbers that are given
        scanf("%d", &x);                               // read x
        sum += x;                                      // add the number to sum
    }
    int expected = n * (n + 1) / 2;                    // sum of 1..n by formula n(n+1)/2
    printf("Missing number = %d\n", expected - sum);   // expected sum - actual sum = missing number
    return 0;                                          // program ended successfully
}

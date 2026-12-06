// Program: Sum Of Even And Odd Elements
#include <stdio.h>                               // standard input/output library (printf, scanf)
int main() {                                     // program starts here
    int n, i, a[100], evenSum = 0, oddSum = 0;   // two running sums
    printf("Enter N: ");                         // ask the user for input
    scanf("%d", &n);                             // read n
    printf("Enter %d elements: ", n);            // ask the user for input
    for (i = 0; i < n; i++) {                    // go through every element
        scanf("%d", &a[i]);                      // read a[i]
        if (a[i] % 2 == 0) evenSum += a[i];      // even element -> add to even sum
        else oddSum += a[i];                     // odd element -> add to odd sum
    }
    // print both sums
    printf("Sum of even elements = %d\nSum of odd elements = %d\n", evenSum, oddSum);
    return 0;                                    // program ended successfully
}

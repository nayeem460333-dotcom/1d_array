// Program: Count Positive Negative Zero Even Odd
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int n, i, a[100];                                    // array of up to 100 elements
    int pos = 0, neg = 0, zero = 0, even = 0, odd = 0;   // five counters, all start at 0
    printf("Enter number of elements: ");                // ask the user for input
    scanf("%d", &n);                                     // read n
    printf("Enter %d elements: ", n);                    // ask the user for input
    for (i = 0; i < n; i++) {                            // go through every element
        scanf("%d", &a[i]);                              // read a[i]
        if (a[i] > 0) pos++;                             // greater than 0 -> positive
        else if (a[i] < 0) neg++;                        // less than 0 -> negative
        else zero++;                                     // otherwise it is zero
        if (a[i] % 2 == 0) even++;                       // divisible by 2 -> even
        else odd++;                                      // otherwise odd
    }
    // print all three counts
    printf("Positive = %d\nNegative = %d\nZero = %d\n", pos, neg, zero);
    printf("Even = %d\nOdd = %d\n", even, odd);          // print both counts
    return 0;                                            // program ended successfully
}

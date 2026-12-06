// Program: Count Positive Negative Zero
#include <stdio.h>                                  // standard input/output library (printf, scanf)
int main() {                                        // program starts here
    int n, i, a[100], pos = 0, neg = 0, zero = 0;   // three counters, all start at 0
    printf("Enter N: ");                            // ask the user for input
    scanf("%d", &n);                                // read n
    printf("Enter %d elements: ", n);               // ask the user for input
    for (i = 0; i < n; i++) {                       // go through every element
        scanf("%d", &a[i]);                         // read a[i]
        if (a[i] > 0) pos++;                        // greater than 0 -> positive
        else if (a[i] < 0) neg++;                   // less than 0 -> negative
        else zero++;                                // otherwise it is zero
    }
    // print all three counts
    printf("Positive = %d\nNegative = %d\nZero = %d\n", pos, neg, zero);
    return 0;                                       // program ended successfully
}

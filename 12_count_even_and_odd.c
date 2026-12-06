// Program: Count Even And Odd
#include <stdio.h>                                // standard input/output library (printf, scanf)
int main() {                                      // program starts here
    int n, i, a[100], even = 0, odd = 0;          // even and odd counters
    printf("Enter N: ");                          // ask the user for input
    scanf("%d", &n);                              // read n
    printf("Enter %d elements: ", n);             // ask the user for input
    for (i = 0; i < n; i++) {                     // go through every element
        scanf("%d", &a[i]);                       // read a[i]
        if (a[i] % 2 == 0) even++;                // divisible by 2 -> even
        else odd++;                               // otherwise odd
    }
    printf("Even = %d\nOdd = %d\n", even, odd);   // print both counts
    return 0;                                     // program ended successfully
}

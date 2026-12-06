// Program: Average Of Elements
#include <stdio.h>                                // standard input/output library (printf, scanf)
int main() {                                      // program starts here
    int n, i, a[100], sum = 0;                    // sum starts at 0
    printf("Enter N: ");                          // ask the user for input
    scanf("%d", &n);                              // read n
    printf("Enter %d elements: ", n);             // ask the user for input
    for (i = 0; i < n; i++) {                     // go through every element
        scanf("%d", &a[i]);                       // read a[i]
        sum += a[i];                              // add element to sum
    }
    printf("Average = %.2f\n", (float)sum / n);   // (float) avoids integer division
    return 0;                                     // program ended successfully
}

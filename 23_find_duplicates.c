// Program: Find Duplicates
#include <stdio.h>                                 // standard input/output library (printf, scanf)
int main() {                                       // program starts here
    // printedBefore, any = flags
    int n, i, j, a[100], count, printedBefore, any = 0;
    printf("Enter N: ");                           // ask the user for input
    scanf("%d", &n);                               // read n
    printf("Enter %d elements: ", n);              // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);    // read all n elements into the array

    printf("Duplicate elements: ");                // print heading
    for (i = 0; i < n; i++) {                      // go through every element
        printedBefore = 0;                         // assume this value is seen for the first time
        for (j = 0; j < i; j++)                    // skip if already checked
            if (a[j] == a[i]) printedBefore = 1;   // same value appeared earlier -> already handled
        if (printedBefore) continue;               // skip, this value was already checked

        count = 0;                                 // start counting from 0
        for (j = 0; j < n; j++)                    // scan the whole array
            if (a[j] == a[i]) count++;             // count how many times a[i] appears
        if (count > 1) {                           // appears more than once -> duplicate
            printf("%d ", a[i]);                   // print element
            any = 1;                               // remember that a duplicate exists
        }
    }
    if (!any) printf("None");                      // no duplicate was found
    printf("\n");                                  // new line
    return 0;                                      // program ended successfully
}

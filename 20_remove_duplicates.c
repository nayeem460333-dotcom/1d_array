// Program: Remove Duplicates
#include <stdio.h>                                 // standard input/output library (printf, scanf)
int main() {                                       // program starts here
    int n, i, j, a[100], b[100], m = 0, dup;       // b[] holds unique elements, m = how many
    printf("Enter N: ");                           // ask the user for input
    scanf("%d", &n);                               // read n
    printf("Enter %d elements: ", n);              // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);    // read all n elements into the array

    for (i = 0; i < n; i++) {                      // go through every element
        dup = 0;                                   // assume a[i] is not a duplicate
        for (j = 0; j < m; j++) {                  // loop over columns of the product
            if (a[i] == b[j]) {                    // already present in b
                dup = 1;                           // mark as duplicate
                break;                             // stop the loop
            }
        }
        if (!dup) b[m++] = a[i];                   // not a duplicate -> add to b
    }
    printf("Array after removing duplicates: ");   // print heading
    for (i = 0; i < m; i++) printf("%d ", b[i]);   // print the unique elements
    printf("\n");                                  // new line
    return 0;                                      // program ended successfully
}

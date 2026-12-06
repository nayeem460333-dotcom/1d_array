// Program: Copy Array
#include <stdio.h>                                 // standard input/output library (printf, scanf)
int main() {                                       // program starts here
    int n, i, a[100], b[100];                      // a = original, b = copy
    printf("Enter N: ");                           // ask the user for input
    scanf("%d", &n);                               // read n
    printf("Enter %d elements: ", n);              // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);    // read all n elements into the array
    for (i = 0; i < n; i++) b[i] = a[i];           // copy each element a[i] into b[i]
    printf("Copied array: ");                      // print heading
    for (i = 0; i < n; i++) printf("%d ", b[i]);   // print every element of b
    printf("\n");                                  // new line
    return 0;                                      // program ended successfully
}

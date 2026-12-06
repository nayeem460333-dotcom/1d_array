// Program: Input And Display Array
#include <stdio.h>                                 // standard input/output library (printf, scanf)
int main() {                                       // program starts here
    int n, i, a[100];                              // array of up to 100 elements
    printf("Enter N: ");                           // ask the user for input
    scanf("%d", &n);                               // read n
    printf("Enter %d elements: ", n);              // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);    // read all n elements into the array
    printf("Array elements: ");                    // print heading
    for (i = 0; i < n; i++) printf("%d ", a[i]);   // print every element
    printf("\n");                                  // new line
    return 0;                                      // program ended successfully
}

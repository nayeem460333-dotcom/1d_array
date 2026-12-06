// Program: Merge Two Arrays
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int n1, n2, i, a[100], b[100], c[200];               // c holds both arrays together
    printf("Enter size of first array: ");               // ask the user for input
    scanf("%d", &n1);                                    // read n1
    printf("Enter %d elements: ", n1);                   // ask the user for input
    for (i = 0; i < n1; i++) scanf("%d", &a[i]);         // read first array
    printf("Enter size of second array: ");              // ask the user for input
    scanf("%d", &n2);                                    // read n2
    printf("Enter %d elements: ", n2);                   // ask the user for input
    for (i = 0; i < n2; i++) scanf("%d", &b[i]);         // read second array

    for (i = 0; i < n1; i++) c[i] = a[i];                // copy first array into c
    for (i = 0; i < n2; i++) c[n1 + i] = b[i];           // copy second array after the first

    printf("Merged array: ");                            // print heading
    for (i = 0; i < n1 + n2; i++) printf("%d ", c[i]);   // print merged array
    printf("\n");                                        // new line
    return 0;                                            // program ended successfully
}

// Program: Smallest Element
#include <stdio.h>                                // standard input/output library (printf, scanf)
int main() {                                      // program starts here
    int n, i, a[100];                             // array of up to 100 elements
    printf("Enter N: ");                          // ask the user for input
    scanf("%d", &n);                              // read n
    printf("Enter %d elements: ", n);             // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);   // read all n elements into the array
    int min = a[0];                               // assume the first element is the smallest
    for (i = 1; i < n; i++)                       // check the remaining elements (index 1 to n-1)
        if (a[i] < min) min = a[i];               // found a smaller element, update min
    printf("Smallest element = %d\n", min);       // print the smallest
    return 0;                                     // program ended successfully
}

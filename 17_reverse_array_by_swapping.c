// Program: Reverse Array By Swapping
#include <stdio.h>                                 // standard input/output library (printf, scanf)
int main() {                                       // program starts here
    int n, i, a[100], temp;                        // temp is used for swapping
    printf("Enter N: ");                           // ask the user for input
    scanf("%d", &n);                               // read n
    printf("Enter %d elements: ", n);              // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);    // read all n elements into the array
    for (i = 0; i < n / 2; i++) {                  // go through only the first half of the array
        temp = a[i];                               // save the front element
        a[i] = a[n - 1 - i];                       // put the back element in front
        a[n - 1 - i] = temp;                       // put the saved element at the back
    }
    printf("Reversed array: ");                    // print heading
    for (i = 0; i < n; i++) printf("%d ", a[i]);   // print every element
    printf("\n");                                  // new line
    return 0;                                      // program ended successfully
}

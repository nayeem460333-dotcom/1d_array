// Program: Delete Element At Position
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int n, i, a[100], pos;                               // pos = position to delete
    printf("Enter N: ");                                 // ask the user for input
    scanf("%d", &n);                                     // read n
    printf("Enter %d elements: ", n);                    // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);          // read all n elements into the array
    printf("Enter position to delete (1 to %d): ", n);   // ask the user for input
    scanf("%d", &pos);                                   // read pos
    if (pos < 1 || pos > n) {                            // position must be between 1 and n
        printf("Invalid position\n");                    // show error message
        return 0;                                        // stop the program here (invalid input)
    }
    for (i = pos - 1; i < n - 1; i++) a[i] = a[i + 1];   // shift elements left to fill the gap
    n--;                                                 // array size decreases by 1
    printf("Array after deletion: ");                    // print heading
    for (i = 0; i < n; i++) printf("%d ", a[i]);         // print every element
    printf("\n");                                        // new line
    return 0;                                            // program ended successfully
}

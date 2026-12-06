// Program: Second Smallest
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int n, i, a[100];                                    // array of up to 100 elements
    printf("Enter N: ");                                 // ask the user for input
    scanf("%d", &n);                                     // read n
    printf("Enter %d elements: ", n);                    // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);          // read all n elements into the array

    int min = a[0];                                      // assume the first element is the smallest
    for (i = 1; i < n; i++)                              // check the remaining elements (index 1 to n-1)
        if (a[i] < min) min = a[i];                      // found a smaller element, update min

    int second, found = 0;                               // second = answer, found = 0 means not found yet
    for (i = 0; i < n; i++) {                            // go through every element
        if (a[i] > min && (!found || a[i] < second)) {   // a bigger value than min that is below the current second
            second = a[i];                               // update the second value
            found = 1;                                   // mark as found
        }
    }
    // show answer if one exists
    if (found) printf("Second smallest = %d\n", second);
    // all elements are equal
    else printf("No second smallest element exists\n");
    return 0;                                            // program ended successfully
}

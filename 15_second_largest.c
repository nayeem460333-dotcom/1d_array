// Program: Second Largest
#include <stdio.h>                                       // standard input/output library (printf, scanf)
int main() {                                             // program starts here
    int n, i, a[100];                                    // array of up to 100 elements
    printf("Enter N: ");                                 // ask the user for input
    scanf("%d", &n);                                     // read n
    printf("Enter %d elements: ", n);                    // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);          // read all n elements into the array

    int max = a[0];                                      // assume the first element is the largest
    for (i = 1; i < n; i++)                              // check the remaining elements (index 1 to n-1)
        if (a[i] > max) max = a[i];                      // found a bigger element, update max

    int second, found = 0;                               // second = answer, found = 0 means not found yet
    for (i = 0; i < n; i++) {                            // go through every element
        if (a[i] < max && (!found || a[i] > second)) {   // a smaller value than max that beats the current second
            second = a[i];                               // update the second value
            found = 1;                                   // mark as found
        }
    }
    // show answer if one exists
    if (found) printf("Second largest = %d\n", second);
    else printf("No second largest element exists\n");   // all elements are equal
    return 0;                                            // program ended successfully
}

// Program: Linear Search
#include <stdio.h>                                     // standard input/output library (printf, scanf)
int main() {                                           // program starts here
    int n, i, a[100], key, found = 0;                  // key = value to search, found = flag
    printf("Enter N: ");                               // ask the user for input
    scanf("%d", &n);                                   // read n
    printf("Enter %d elements: ", n);                  // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);        // read all n elements into the array
    printf("Enter element to search: ");               // ask the user for input
    scanf("%d", &key);                                 // read key
    for (i = 0; i < n; i++) {                          // go through every element
        if (a[i] == key) {                             // element matches the key
            printf("Found at position %d\n", i + 1);   // position = index + 1
            found = 1;                                 // mark as found
            break;                                     // stop the loop
        }
    }
    if (!found) printf("Element not found\n");         // loop ended without a match
    return 0;                                          // program ended successfully
}

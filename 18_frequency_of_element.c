// Program: Frequency Of Element
#include <stdio.h>                                   // standard input/output library (printf, scanf)
int main() {                                         // program starts here
    int n, i, a[100], key, count = 0;                // key = value to count
    printf("Enter N: ");                             // ask the user for input
    scanf("%d", &n);                                 // read n
    printf("Enter %d elements: ", n);                // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);      // read all n elements into the array
    printf("Enter element to count: ");              // ask the user for input
    scanf("%d", &key);                               // read key
    for (i = 0; i < n; i++)                          // go through every element
        if (a[i] == key) count++;                    // match found, count it
    printf("%d appears %d time(s)\n", key, count);   // print the frequency
    return 0;                                        // program ended successfully
}

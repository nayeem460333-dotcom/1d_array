// Program: Linear And Binary Search
#include <stdio.h>                                // standard input/output library (printf, scanf)

int linearSearch(int a[], int n, int key) {       // function: linear search, returns index or -1
    for (int i = 0; i < n; i++)                   // go through every element
        if (a[i] == key) return i;                // found, return the index
    return -1;                                    // not found
}

int binarySearch(int a[], int n, int key) {       // function: binary search (array must be sorted)
    int low = 0, high = n - 1, mid;               // search range starts as the whole array
    while (low <= high) {                         // repeat while the range is not empty
        mid = (low + high) / 2;                   // middle index of the range
        if (a[mid] == key) return mid;            // key found at middle
        else if (a[mid] < key) low = mid + 1;     // key is bigger -> search right half
        else high = mid - 1;                      // key is smaller -> search left half
    }
    return -1;                                    // not found
}

int main() {                                      // program starts here
    int n, i, a[100], key, res;                   // res = result of the search
    printf("Enter number of elements: ");         // ask the user for input
    scanf("%d", &n);                              // read n
    // ask the user for input
    printf("Enter %d elements in ascending order: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);   // read all n elements into the array
    printf("Enter element to search: ");          // ask the user for input
    scanf("%d", &key);                            // read key

    res = linearSearch(a, n, key);                // call linear search
    // -1 means not found
    if (res != -1) printf("Linear Search: found at position %d\n", res + 1);
    else printf("Linear Search: not found\n");    // key is not in the array

    res = binarySearch(a, n, key);                // call binary search
    // -1 means not found
    if (res != -1) printf("Binary Search: found at position %d\n", res + 1);
    else printf("Binary Search: not found\n");    // key is not in the array
    return 0;                                     // program ended successfully
}

#include <stdio.h>
#include <stdlib.h>

// Compare function for qsort
int cmp(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main() {
    int arr[] = {3, 3, 3, 3, 3};   // Change test case here
    int n = sizeof(arr)/sizeof(arr[0]);

    if (n == 0) {
        printf("List is empty");
        return 0;
    }

    // Sort using qsort (efficient: O(n log n))
    qsort(arr, n, sizeof(int), cmp);

    // Maximum will be the last element in sorted array
    int maxValue = arr[n - 1];

    printf("%d", maxValue);
    return 0;
}

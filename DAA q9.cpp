#include <stdio.h>

int binary_search(int arr[], int n, int key) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (arr[mid] == key) return mid + 1; // return 1-based position
        else if (arr[mid] < key) l = mid + 1;
        else r = mid - 1;
    }
    return -1;
}

int main() {
    // Example: sorted array
    int arr[] = {-9,3,4,6,8,9,10,30}; // sorted version
    int n = sizeof(arr)/sizeof(arr[0]);
    int key = 10;
    int pos = binary_search(arr, n, key);
    if (pos == -1) printf("Element %d is not found\n", key);
    else printf("Element %d is found at position %d\n", key, pos);
    return 0;
}

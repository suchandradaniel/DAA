#include <stdio.h>

int exists(int arr[], int size, int x) {
    for (int i = 0; i < size; i++)
        if (arr[i] == x)
            return 1;
    return 0;
}

int main() {
    int nums[] = {3, 7, 3, 5, 2, 5, 9, 2};  // Change input here
    int n = sizeof(nums) / sizeof(nums[0]);

    int unique[100];   // To store unique elements
    int u = 0;

    for (int i = 0; i < n; i++) {
        if (!exists(unique, u, nums[i])) {
            unique[u++] = nums[i];
        }
    }

    // Print result
    for (int i = 0; i < u; i++)
        printf("%d ", unique[i]);

    return 0;
}

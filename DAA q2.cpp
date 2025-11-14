#include <stdio.h>

int exists(int x, int arr[], int n) {
    for (int i = 0; i < n; i++)
        if (arr[i] == x) return 1;
    return 0;
}

int main() {
    int nums1[] = {4,3,2,3,1};
    int nums2[] = {2,2,5,2,3,6};

    int n = sizeof(nums1)/sizeof(nums1[0]);
    int m = sizeof(nums2)/sizeof(nums2[0]);

    int answer1 = 0, answer2 = 0;

    for (int i = 0; i < n; i++)
        if (exists(nums1[i], nums2, m)) answer1++;

    for (int i = 0; i < m; i++)
        if (exists(nums2[i], nums1, n)) answer2++;

    printf("[%d, %d]", answer1, answer2);
    return 0;
}

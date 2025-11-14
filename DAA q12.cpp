#include <stdio.h>

long long rob_line(int arr[], int l, int r) {
    long long prev = 0, cur = 0;
    for (int i = l; i <= r; ++i) {
        long long tmp = cur;
        if (prev + arr[i] > cur) cur = prev + arr[i];
        prev = tmp;
    }
    return cur;
}

long long rob_circle(int nums[], int n) {
    if (n == 0) return 0;
    if (n == 1) return nums[0];
    long long a = rob_line(nums, 0, n-2);
    long long b = rob_line(nums, 1, n-1);
    return a > b ? a : b;
}

int main(){
    int nums1[] = {2,3,2};
    int nums2[] = {1,2,3,1};
    printf("%lld\n", rob_circle(nums1, 3)); // 3
    printf("%lld\n", rob_circle(nums2, 4)); // 4
    return 0;
}

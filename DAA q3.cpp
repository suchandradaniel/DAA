#include <stdio.h>

int main() {
    int nums[] = {1, 2, 1};
    int n = sizeof(nums)/sizeof(nums[0]);

    int answer = 0;

    for (int i = 0; i < n; i++) {
        int freq[1000] = {0};   // assuming nums[i] <= 999
        int distinct = 0;

        for (int j = i; j < n; j++) {
            if (freq[nums[j]] == 0)
                distinct++;          // new distinct element
            freq[nums[j]]++;

            answer += distinct * distinct;   // add square
        }
    }

    printf("%d", answer);
    return 0;
}

#include <stdio.h>

long long climbStairs(int n) {
    if (n <= 1) return 1;
    long long a = 1, b = 1;
    for (int i = 2; i <= n; ++i) {
        long long c = a + b;
        a = b; b = c;
    }
    return b;
}

int main(){
    printf("%lld\n", climbStairs(4)); // 5
    printf("%lld\n", climbStairs(3)); // 3
    return 0;
}

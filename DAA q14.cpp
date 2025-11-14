#include <stdio.h>

long long uniquePaths(int m, int n) {
    int k = (m-1 < n-1) ? m-1 : n-1;
    int N = (m-1)+(n-1);
    long double res = 1.0L;
    long long ans = 1;
    // compute multiplicatively to avoid big factorials
    for (int i = 1; i <= k; ++i){
        ans = ans * (N - k + i) / i; // safe with integers when divisible stepwise for small grids
    }
    return ans;
}

int main(){
    printf("%lld\n", uniquePaths(7,3)); // 28
    printf("%lld\n", uniquePaths(3,2)); // 3
    return 0;
}

#include <stdio.h>

double champagneTower(int poured, int query_row, int query_glass) {
    int R = query_row;
    double dp[R+2];
    for (int i=0;i<=R+1;i++) dp[i]=0.0;
    dp[0] = poured;
    for (int r=0; r<query_row; ++r) {
        for (int c=r; c>=0; --c) {
            double overflow = (dp[c] - 1.0) / 2.0;
            if (overflow > 0) {
                dp[c] = overflow;
                dp[c+1] += overflow;
            } else {
                dp[c] = 0.0;
            }
        }
    }
    if (dp[query_glass] > 1.0) return 1.0;
    return dp[query_glass];
}

int main(){
    printf("%.5f\n", champagneTower(1,1,1)); // 0.00000
    printf("%.5f\n", champagneTower(2,1,1)); // 0.50000
    return 0;
}

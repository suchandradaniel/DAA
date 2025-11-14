#include <stdio.h>
#include <stdlib.h>


long long countWays(int m, int n, int N, int i, int j) {
    if (m <= 0 || n <= 0) return 0;
    if (i < 0 || i >= m || j < 0 || j >= n) return 0;
    if (N == 0) return 0;

    int size = m * n;
    long long *cur = calloc(size, sizeof(long long));
    long long *next = calloc(size, sizeof(long long));
    if (!cur || !next) {
        fprintf(stderr, "Allocation failed\n");
        free(cur); free(next);
        return 0;
    }

    cur[i * n + j] = 1;
    long long ans = 0;

    int dirs[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};

    for (int step = 1; step <= N; ++step) {
        // reset next
        for (int idx = 0; idx < size; ++idx) next[idx] = 0;

        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                long long ways = cur[r * n + c];
                if (ways == 0) continue;

                for (int d = 0; d < 4; ++d) {
                    int nr = r + dirs[d][0];
                    int nc = c + dirs[d][1];
                    if (nr < 0 || nr >= m || nc < 0 || nc >= n) {
                        ans += ways;
                    } else {
                        next[nr * n + nc] += ways;
                    }
                }
            }
        }

        // swap cur and next pointers
        long long *tmp = cur;
        cur = next;
        next = tmp;
    }

    free(cur);
    free(next);
    return ans;
}

int main(void) {
    // Test cases you gave
    printf("%lld\n", countWays(2, 2, 2, 0, 0)); // expected: 6
    printf("%lld\n", countWays(1, 3, 3, 0, 1)); // expected: 12

    return 0;
}

#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "abbxxxxzzy";
    int n = strlen(s);
    int i = 0;
    while (i < n) {
        int j = i;
        while (j < n && s[j] == s[i]) j++;
        int len = j - i;
        if (len >= 3) {
            printf("[%d,%d] ", i, j-1);
        }
        i = j;
    }
    // for "abbxxxxzzy" prints: [3,6]
    return 0;
}

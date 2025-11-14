#include <stdio.h>
#include <string.h>

int isPal(char *s){
    for(int i=0, j=strlen(s)-1; i<j; i++, j--)
        if(s[i] != s[j]) return 0;
    return 1;
}

int main() {
    char words[][100] = {"abc","car","ada","racecar","cool"};
    int n = sizeof(words)/sizeof(words[0]);

    for(int i=0; i<n; i++){
        if(isPal(words[i])){
            printf("%s", words[i]);
            return 0;
        }
    }
    printf("\"\"");
    return 0;
}

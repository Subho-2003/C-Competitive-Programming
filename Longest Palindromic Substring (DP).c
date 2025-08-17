#include <stdio.h>
#include <string.h>
#include <stdbool.h>

void longestPalindrome(char str[]) {
    int n = strlen(str);
    bool dp[n][n];
    memset(dp, 0, sizeof(dp));
    
    int maxLength = 1, start = 0;
    for (int i = 0; i < n; i++) dp[i][i] = true;

    for (int cl = 2; cl <= n; cl++) {
        for (int i = 0; i < n - cl + 1; i++) {
            int j = i + cl - 1;
            if (str[i] == str[j] && (cl == 2 || dp[i+1][j-1])) {
                dp[i][j] = true;
                if (cl > maxLength) {
                    start = i;
                    maxLength = cl;
                }
            }
        }
    }

    printf("Longest Palindromic Substring: ");
    for (int i = start; i < start + maxLength; i++) printf("%c", str[i]);
    printf("\n");
}

int main() {
    char str[] = "babad";
    longestPalindrome(str);
    return 0;
}

#include <stdlib.h>
#include <string.h>
char* longestPalindrome(char* s) {
    int n = (int)strlen(s), bestStart = 0, bestLen = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = i; j < n; ++j) {
            int left = i, right = j, ok = 1;
            while (left < right) if (s[left++] != s[right--]) { ok = 0; break; }
            if (ok && j - i + 1 > bestLen) { bestStart = i; bestLen = j - i + 1; }
        }
    }
    char* out = (char*)malloc((size_t)bestLen + 1);
    if (!out) return NULL;
    memcpy(out, s + bestStart, (size_t)bestLen); out[bestLen] = '\\0';
    return out;
}

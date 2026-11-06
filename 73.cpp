/*
 * Problem 73 - String decompression
 * Compressed form: a letter followed by a repeat count (count omitted means once).
 * e.g. a5b3aba13b4 -> aaaaabbbabaaaaaaaaaaaaabbbb
 * Input contains only letters and digits, len<=50.
 */
#include <stdio.h>

int main(void) {
    char s[60];
    if (scanf("%59s", s) != 1) return 0;

    for (int i = 0; s[i]; ) {
        char ch = s[i++];
        int count = 1;
        if (s[i] >= '0' && s[i] <= '9') {
            count = 0;
            while (s[i] >= '0' && s[i] <= '9') {
                count = count * 10 + (s[i] - '0');
                i++;
            }
        }
        for (int k = 0; k < count; k++) putchar(ch);
    }
    putchar('\n');
    return 0;
}

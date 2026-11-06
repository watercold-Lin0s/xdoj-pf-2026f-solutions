/*
 * Problem 80 - Character count
 * Line1: char C and int n  (n=0 case-insensitive, n=1 case-sensitive)
 * Line2: string S (letters only, no spaces, len<=100)
 * Output: number of times C appears in S.
 */
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char c;
    int n;
    if (scanf(" %c %d", &c, &n) != 2) return 0;

    char s[110];
    if (scanf("%109s", s) != 1) return 0;

    int cnt = 0;
    if (n == 1) {                  /* case-sensitive */
        for (int i = 0; s[i]; i++)
            if (s[i] == c) cnt++;
    } else {                       /* case-insensitive */
        unsigned char lc = (unsigned char)tolower((unsigned char)c);
        for (int i = 0; s[i]; i++)
            if ((unsigned char)tolower((unsigned char)s[i]) == lc) cnt++;
    }
    printf("%d\n", cnt);
    return 0;
}

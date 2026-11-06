/*
 * Problem 82 - Password strength (0..5)
 * base: empty=0, non-empty=1
 * +1 if length > 8
 * class bonus: 2 classes +1, 3 classes +2, 4 classes +3
 *   classes = uppercase, lowercase, digit, other(non-alnum)
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[64];
    if (!fgets(s, sizeof(s), stdin)) { printf("0\n"); return 0; }

    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) s[--len] = 0;
    if (len == 0) { printf("0\n"); return 0; }

    int score = 1;                 /* non-empty base */
    if (len > 8) score++;          /* length bonus */

    int up = 0, lo = 0, dig = 0, other = 0;
    for (size_t i = 0; i < len; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isupper(c)) up = 1;
        else if (islower(c)) lo = 1;
        else if (isdigit(c)) dig = 1;
        else other = 1;
    }
    int classes = up + lo + dig + other;
    if (classes == 2) score += 1;
    else if (classes == 3) score += 2;
    else if (classes == 4) score += 3;

    printf("%d\n", score);
    return 0;
}

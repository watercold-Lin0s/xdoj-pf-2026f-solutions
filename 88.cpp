/*
 * Problem 88 - ISBN number
 * Format x-xxx-xxxxx-x. Check digit = (sum of 9 digits * 1..9) mod 11,
 * remainder 10 -> 'X'. If input check digit correct print "Right",
 * otherwise print the corrected ISBN (with hyphens).
 * All output is ASCII -> no encoding issue.
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[24];
    if (scanf("%23s", s) != 1) return 0;

    int digits[9], d = 0;
    for (int i = 0; s[i] && d < 9; i++)
        if (isdigit((unsigned char)s[i])) digits[d++] = s[i] - '0';

    int sum = 0;
    for (int i = 0; i < 9; i++) sum += digits[i] * (i + 1);
    int r = sum % 11;
    char check = (r == 10) ? 'X' : (char)('0' + r);

    size_t last = strlen(s) - 1;
    if (s[last] == check) {
        printf("Right\n");
    } else {
        s[last] = check;
        printf("%s\n", s);
    }
    return 0;
}

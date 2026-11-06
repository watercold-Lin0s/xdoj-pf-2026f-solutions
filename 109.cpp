/*
 * Problem 109 - Process string
 * Output = [chars with ASCII > first char, original order] + [first char]
 *          + [chars with ASCII <= first char (excluding the first), sorted ascending]
 * Example: aQWERsdfg7654!@#$hjklTUIO3210X98aY
 *       -> sdfghjkla!#$0123456789@EIOQRTUWXYa
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[110];
    if (!fgets(s, sizeof(s), stdin)) return 0;

    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) s[--len] = 0;
    if (len == 0) { putchar('\n'); return 0; }

    unsigned char first = (unsigned char)s[0];
    char left[110], right[110];
    int lc = 0, rc = 0;

    for (size_t i = 1; i < len; i++) {
        unsigned char c = (unsigned char)s[i];
        if (c > first) left[lc++] = s[i];
        else right[rc++] = s[i];
    }

    /* ascending sort of the right part */
    for (int i = 0; i < rc; i++)
        for (int j = i + 1; j < rc; j++)
            if ((unsigned char)right[j] < (unsigned char)right[i]) {
                char t = right[i]; right[i] = right[j]; right[j] = t;
            }

    for (int i = 0; i < lc; i++) putchar(left[i]);
    putchar(first);
    for (int i = 0; i < rc; i++) putchar(right[i]);
    putchar('\n');
    return 0;
}

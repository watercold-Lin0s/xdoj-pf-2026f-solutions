/*
 * Problem 72 - Find the longest line
 * Read lines until "***end***". Output the length of the longest line,
 * then the line itself (first one if several share the max length).
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char line[110], best[110];
    int bestLen = -1;

    while (fgets(line, sizeof(line), stdin)) {
        size_t len = strlen(line);
        while (len > 0 && (line[len - 1] == '\n' || line[len - 1] == '\r')) line[--len] = 0;
        if (strcmp(line, "***end***") == 0) break;
        if ((int)len > bestLen) {          /* strict > keeps the FIRST longest */
            bestLen = (int)len;
            strcpy(best, line);
        }
    }
    printf("%d\n%s\n", bestLen < 0 ? 0 : bestLen, best);
    return 0;
}

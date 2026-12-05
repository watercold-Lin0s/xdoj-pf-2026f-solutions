/*
Name:228
Author:Watercold
Date:2026/12/05
*/

#include <stdio.h>

void fun(char s[], char t[])
{
    int i, j = 0;
    for (i = 0; s[i] != '\0'; i++) {
        if (i % 2 == 0) {
            t[j++] = s[i];
        }
    }
    t[j] = '\0';
}

int main()
{
    char s[1000], t[1000];
    scanf("%s", s);
    fun(s, t);
    printf("%s\n", t);
    return 0;
}

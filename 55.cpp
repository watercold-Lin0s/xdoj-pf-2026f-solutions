/*
Name:55
Author:Watercold
Date:2026/12/06
*/

#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    double a = 2.0, b = 1.0, s = 0.0;
    for (int i = 1; i <= n; ++i) {
        s += a / b;
        double next = a + b;
        b = a;
        a = next;
    }
    printf("%.2f\n", s);
    return 0;
}
/*
Name:677
Author:Watercold
Date:2026/12/06
*/

#include <stdio.h>

int main(void)
{
    int n;
    double x;
    if (scanf("%d %lf", &n, &x) != 2) return 0;

    double prev = 1.0;  /* P0 */
    double cur = x;     /* P1 */
    double sum = 0.0;

    if (n >= 1) sum += cur;
    for (int k = 2; k <= n; ++k) {
        double next = ((2.0 * k - 1.0) * x * cur - (k - 1.0) * prev) / k;
        prev = cur;
        cur = next;
        sum += cur;
    }
    printf("%.4f\n", sum);
    return 0;
}
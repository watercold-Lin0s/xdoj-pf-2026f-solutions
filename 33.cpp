/*
Name:33
Author:Watercold
Date:2026/12/06
*/

#include <stdio.h>

double function(int n)
{
    if (n == 1) return 1.0;
    return 1.0 / (1.0 + function(n - 1));
}

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;
    printf("%.6f\n", function(n));
    return 0;
}
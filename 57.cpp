/*
Name:57
Author:Watercold
Date:2026/12/06
*/

#include <stdio.h>

int fib(int n)
{
    if (n == 0) return 7;
    if (n == 1) return 11;
    return fib(n - 1) + fib(n - 2);
}

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;
    printf("%d\n", fib(n));
    return 0;
}
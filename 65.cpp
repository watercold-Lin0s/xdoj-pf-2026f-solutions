/*
Name:65
Author:Watercold
Date:2026/12/06
*/

#include <stdio.h>

long long digitsum(long long n)
{
    if (n < 10) return n;
    return n % 10 + digitsum(n / 10);
}

int main(void)
{
    long long n;
    if (scanf("%lld", &n) != 1) return 0;
    while (n >= 10) n = digitsum(n);
    printf("%lld\n", n);
    return 0;
}
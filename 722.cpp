/*
Name:722
Author:Watercold
Date:2026/12/05
*/

int function(int a, int b)
{
    int low  = a < b ? a : b;
    int high = a > b ? a : b;
    int count = 0;
    int i;

    for (i = low; i <= high; i++) {
        int digits[10], n = 0, t = i, sum = 0;
        int k, j;

        while (t > 0) {
            digits[n++] = t % 10;
            t /= 10;
        }
        if (n < 3) continue;          /* 位数不足 3 不算 */

        for (k = 0; k < n; k++) {
            int p = 1;
            for (j = 0; j < n; j++) {
                p *= digits[k];
            }
            sum += p;
        }
        if (sum == i) count++;
    }
    return count;
}

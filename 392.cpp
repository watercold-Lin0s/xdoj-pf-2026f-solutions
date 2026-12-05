/*
Name:392
Author:Watercold
Date:2026/12/05
*/

int compare(int x, int y)
{
    int xe = (x % 2 == 0);
    int ye = (y % 2 == 0);

    if (xe && !ye) return 1;    /* 偶数在前 */
    if (!xe && ye) return -1;   /* 奇数在后 */
    return x - y;               /* 同奇偶：大数在前 */
}

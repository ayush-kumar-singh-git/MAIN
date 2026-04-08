#include <stdio.h>
#include <limits.h>

#define TRUE 1
#define FALSE 0

int max(int a, int b)
{
    return a >= b ? a : b;
}

int foo(int *a, int n, int idx, int canTake, int tookEnd)
{
    if (idx == 0)
    {
        if (tookEnd)
            return 0;
        if (canTake)
            return a[0];
        else
            return 0;
    }

    int take = INT_MIN, notTake = INT_MIN;

    if (canTake)
    {
        if (idx == n - 1)
            take = a[idx] + foo(a, idx, idx - 1, FALSE, TRUE);
        else
            take = a[idx] + foo(a, idx, idx - 1, FALSE, tookEnd);
    }

    notTake = foo(a, n, idx - 1, TRUE, tookEnd);

    return max(take, notTake);
}

int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("%d\n", foo(a, 0, n - 1, TRUE, FALSE));
    return 0;
}
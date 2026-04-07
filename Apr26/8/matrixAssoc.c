/*
    Find minimum number of multiplications required to multiply
    n matrices A1A2A3...An with dimensions l0, l1,...,ln (Ai has li-1 * li)
*/
#include <stdio.h>
#include <limits.h>

#define ll long long
ll foo(ll *l, int n, int i, int j, int dp[][n + 1]);
ll min(ll a, ll b);

int main()
{
    int n;
    scanf("%d", &n);
    ll l[n + 1];
    for (int i = 0; i <= n; i++)
    {
        scanf("%lld", &l[i]);
    }
    int dp[n + 1][n + 1];
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            dp[i][j] = -1;
        }
    }
    printf("%lld\n", foo(l, n, 1, n, dp));
    return 0;
}

ll foo(ll *l, int n, int i, int j, int dp[][n + 1])
{
    if (dp[i][j] != -1)
        return dp[i][j];
    if (i > j || i == j)
    {
        return dp[i][j] = 0;
    }
    int ans = INT_MAX;
    for (int k = i; k < j; k++)
    {
        // split (Ai, Ai+1, ... , Ak)*(Ak+1,...,Aj)
        ll curr = foo(l, n, i, k, dp) + foo(l, n, k + 1, j, dp) + (l[i - 1] * l[k] * l[j]);
        ans = min(ans, curr);
    }
    return dp[i][j] = ans;
}

ll min(ll a, ll b)
{
    return a <= b ? a : b;
}
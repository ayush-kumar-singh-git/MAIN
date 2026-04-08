/*
Logic :
    a[i][j] is the input matrix.
    dp[i][j] represents the number of ways of reaching (i,j)
    Initially dp[0][0] = 1 since we start from there.
    We fill the dp table in the natural order with
    dp[i][j] = dp[i-1][j] + dp[i][j-1] if a[i][j] = 0 (free)
    dp[i][j] = 0 if a[i][j] = 1 (blocked)
    Final answer is dp[m-1][n-1] (Number of ways of reaching (m-1,n-1))
*/

#include <stdio.h>

int main()
{
    int MOD = 1e9 + 7;
    int m, n;
    scanf("%d %d", &m, &n);
    int a[m][n];  // Input Matrix
    int dp[m][n]; // dp table
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]); // read input
            dp[i][j] = 0;          // initialize dp table with zeros
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] == 1) // if cell blocked skip (dp[i][j] will remain 0)
                continue;
            if (i == 0 && j == 0) // base case dp[0][0] = 1
            {
                dp[i][j] = 1;
                continue;
            }
            if (i != 0) // making sure i - 1 is not negative
            {
                dp[i][j] += dp[i - 1][j];
                dp[i][j] %= MOD; // taking remainder with MOD
            }
            if (j != 0) // making sure j - 1 is not negative
            {
                dp[i][j] += dp[i][j - 1];
                dp[i][j] %= MOD; // taking remainder with MOD
            }
        }
    }
    printf("%d\n", dp[m - 1][n - 1]); // Final Answer
    return 0;
}
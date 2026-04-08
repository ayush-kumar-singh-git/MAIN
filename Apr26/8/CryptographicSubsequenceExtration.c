/*
Logic :
    THIS IS A RECURSIVE SOLUTION. ITERATIVE IS ALSO POSSIBLE
    we iterate over the source and target string and try to do both operations
    dp[i][j] represents the number of ways of generating target's [j,j+1,..,n] from source's [i,i+1,...,m]
    for base case we check if we reach the end of both strings together. If yes we have a way if not no.
    Final answer is dp[0][0], equivalent to the initial foo call
*/
#include <stdio.h>

int foo(int m, int n, char *source, char *target, int i, int j, int dp[][n + 1])
{
    if (dp[i][j] != -1) // if already calculated return the answer
        return dp[i][j];
    if (i == m && j == n) // if we reach both ends at once this is a valid way
        return dp[i][j] = 1;
    if (i == m || j == n) // if we reach only one end it is not valid
        return dp[i][j] = 0;
    int ans = 0;
    ans += foo(m, n, source, target, i + 1, j, dp); // delete the ith element of source
    if (source[i] == target[j])
    {
        ans += foo(m, n, source, target, i + 1, j + 1, dp); // IF Source and Target match at this index we can skip both without performing any deletion
    }
    return dp[i][j] = ans; // return total number of ways
}

int main()
{
    int m, n;
    scanf("%d %d", &m, &n);
    char source[1000], target[1000];
    scanf("%s", source);
    scanf("%s", target);
    int dp[m + 1][n + 1];
    for (int i = 0; i <= m; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            dp[i][j] = -1; // intitialize the dp table with -1
        }
    }
    printf("%d\n", foo(m, n, source, target, 0, 0, dp));
    return 0;
}
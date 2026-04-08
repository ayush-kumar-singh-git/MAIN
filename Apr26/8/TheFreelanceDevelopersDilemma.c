/*
Logic :
    THIS IS A RECURSIVE SOLUTION. ITERATIVE IS ALSO POSSIBLE
    payment[n] contains the payment of each task.
    hours[n] contains the time taken for each task
    dp[i][j] represents the optimal solution in [0,1,..,i] with j time remaining
    when idx = 0 we check if we can do the work or not based on time left and this is the base case
    for every other index we make a choice of either doing or not doing the work and take max over both cases.
    Final answer is dp[idx][H], equivalent to the initial foo call
*/

#include <stdio.h>
#include <limits.h>

int max(int a, int b)
{
    return a >= b ? a : b;
}

int foo(int *payment, int *hours, int idx, int H, int dp[][H + 1])
{
    if (dp[idx][H] != -1) // if already calculated return answer
        return dp[idx][H];
    if (idx == 0) // base case
    {
        if (hours[idx] <= H) // can do the work
            dp[idx][H] = payment[idx];
        else // cannot do the work
            dp[idx][H] = 0;
        return dp[idx][H];
    }

    int take = INT_MIN, notTake = INT_MIN;
    if (hours[idx] <= H) // if can do, what is the best answer
        take = payment[idx] + foo(payment, hours, idx - 1, H - hours[idx], dp);
    notTake = foo(payment, hours, idx - 1, H, dp); // best answer by skipping idx task
    return dp[idx][H] = max(take, notTake);        // taking the max of both cases
}

int main()
{
    int n, H;
    scanf("%d %d", &n, &H);
    int payment[n], hours[n], dp[n + 1][H + 1]; // size of dp table is n+1 * H+1
    for (int i = 0; i < n; i++)
        scanf("%d", &payment[i]);
    for (int i = 0; i < n; i++)
        scanf("%d", &hours[i]);
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= H; j++)
        {
            dp[i][j] = -1; // initialize dp table to -1
        }
    }
    printf("%d\n", foo(payment, hours, n - 1, H, dp)); // final ans
    return 0;
}
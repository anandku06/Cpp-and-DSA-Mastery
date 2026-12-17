// 0 - 1 Knapsack Problem
// Solved
// Difficulty: MediumAccuracy: 31.76%Submissions: 638K+Points: 4
// Given two arrays, val[] and wt[], where each element represents the value and weight of an item respectively, and an integer W representing the maximum capacity of the knapsack (the total weight it can hold).

// Put the items into the knapsack such that the total value obtained is maximum without exceeding the capacity W.

// Note: You can either include an item completely or exclude it entirely — fractional selection of items is not allowed. Each item is available only once.

// Examples :

// Input: W = 4, val[] = [1, 2, 3], wt[] = [4, 5, 1]
// Output: 3
// Explanation: Choose the last item, which weighs 1 unit and has a value of 3.
// Input: W = 3, val[] = [1, 2, 3], wt[] = [4, 5, 6]
// Output: 0
// Explanation: Every item has a weight exceeding the knapsack's capacity (3).
// Input: W = 5, val[] = [10, 40, 30, 50], wt[] = [5, 4, 2, 3]
// Output: 80
// Explanation: Choose the third item (value 30, weight 2) and the last item (value 50, weight 3) for a total value of 80.
// Constraints:

// 1 ≤ W, val.size(), val[i], wt[i] ≤ 103
// wt.size() = val.size()

// approach: We can solve this problem using dynamic programming. We will create a 2D array dp where dp[i][j] represents the maximum value that can be obtained with the first i items and a knapsack capacity of j. The recurrence relation is as follows:
// If wt[i-1] <= j, then dp[i][j] = max(dp[i-1][j], val[i-1] + dp[i-1][j - wt[i-1]])
// Else, dp[i][j] = dp[i-1][j]

#include <bits/stdc++.h>
using namespace std;

// recursive + memoization approach
class Solution
{
public:
    int knapSack(int W, vector<int> &wt, vector<int> &val, int n)
    {
        vector<vector<int>> dp(n + 1, vector<int>(W + 1, -1));
        return solve(W, wt, val, n, dp);
    }

private:
    int solve(int W, vector<int> &wt, vector<int> &val, int n, vector<vector<int>> &dp)
    {
        if (n == 0 || W == 0)
            return 0;

        if (dp[n][W] != -1)
            return dp[n][W];

        if (wt[n - 1] <= W)
            return dp[n][W] = max(solve(W, wt, val, n - 1, dp), val[n - 1] + solve(W - wt[n - 1], wt, val, n - 1, dp));
        else
            return dp[n][W] = solve(W, wt, val, n - 1, dp);
    }
};

// bottom-up approach
class Solution
{
public:
    int knapSack(int W, vector<int> &wt, vector<int> &val, int n)
    {
        vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));

        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= W; j++)
            {
                if (wt[i - 1] <= j)
                    dp[i][j] = max(dp[i - 1][j], val[i - 1] + dp[i - 1][j - wt[i - 1]]);
                else
                    dp[i][j] = dp[i - 1][j];
            }
        }

        return dp[n][W];
    }
}
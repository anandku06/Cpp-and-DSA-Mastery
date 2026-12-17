// 1143. Longest Common Subsequence
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Hint
// Given two strings text1 and text2, return the length of their longest common subsequence. If there is no common subsequence, return 0.

// A subsequence of a string is a new string generated from the original string with some characters (can be none) deleted without changing the relative order of the remaining characters.

// For example, "ace" is a subsequence of "abcde".
// A common subsequence of two strings is a subsequence that is common to both strings.

// Example 1:

// Input: text1 = "abcde", text2 = "ace"
// Output: 3
// Explanation: The longest common subsequence is "ace" and its length is 3.
// Example 2:

// Input: text1 = "abc", text2 = "abc"
// Output: 3
// Explanation: The longest common subsequence is "abc" and its length is 3.
// Example 3:

// Input: text1 = "abc", text2 = "def"
// Output: 0
// Explanation: There is no such common subsequence, so the result is 0.

// Constraints:

// 1 <= text1.length, text2.length <= 1000
// text1 and text2 consist of only lowercase English characters.

// approach: We can solve this problem using dynamic programming. We will create a 2D array dp where dp[i][j] represents the length of the longest common subsequence of the first i characters of text1 and the first j characters of text2. The recurrence relation is as follows:
// If text1[i-1] == text2[j-1], then dp[i][j] = dp[i-1][j-1] + 1
// Else, dp[i][j] = max(dp[i-1][j], dp[i][j-1])
// We will initialize the first row and first column of the dp array to 0, as the longest common subsequence of an empty string with any string is 0. Finally, the length of the longest common subsequence will be stored in dp[text1.length()][text2.length()].

#include <bits/stdc++.h>
using namespace std;

// recursive + memoization approach
class Solution
{
public:
    int longestCommonSubsequence(string text1, string text2)
    {
        int m = text1.length();
        int n = text2.length();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, -1));
        return lcs(text1, text2, m, n, dp);
    }

    int lcs(string &text1, string &text2, int m, int n, vector<vector<int>> &dp)
    {
        if (m == 0 || n == 0)
            return 0;

        if (dp[m][n] != -1)
            return dp[m][n];

        if (text1[m - 1] == text2[n - 1])
            return dp[m][n] = 1 + lcs(text1, text2, m - 1, n - 1, dp);
        else
            return dp[m][n] = max(lcs(text1, text2, m - 1, n, dp), lcs(text1, text2, m, n - 1, dp));
    }
};

// bottom-up approach
class Solution
{
public:
    int longestCommonSubsequence(string text1, string text2)
    {
        int m = text1.length();
        int n = text2.length();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

        for (int i = 1; i <= m; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (text1[i - 1] == text2[j - 1])
                    dp[i][j] = dp[i - 1][j - 1] + 1;
                else
                    dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }

        return dp[m][n];
    }
};
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
class Solution
{
public:
    int longestCommonSubsequence(string text1, string text2)
    {
        vector<vector<int>> dp(text1.size(), vector<int>(text2.size(), 0));
        int result = 0;
        for (int i = 0; i < text1.size(); i++)
        {
            for (int j = 0; j < text2.size(); j++)
            {
                if (text1[i] == text2[j])
                {
                    if (i > 0 && j > 0)
                    {
                        dp[i][j] = dp[i - 1][j - 1] + 1;
                    }
                    else
                    {
                        dp[i][j] = 1;
                    }
                }
                else
                {
                    int left = (j > 0) ? dp[i][j - 1] : 0;
                    int right = (i > 0) ? dp[i - 1][j] : 0;
                    dp[i][j] = max(left, right);
                }
                if (dp[i][j] > result)
                {
                    result = dp[i][j];
                }
            }
        }
        return result;
    }
};
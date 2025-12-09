#include <iostream>
#include <string>
#include <vector>
#include<algorithm>
using namespace std;
class Solution
{
public:
    int climbstairs(int n)
    {
        if (n <= 1)
        {
            return n;
        }
        vector<int> dp(n + 1);
        dp[1] = 1;
        dp[2] = 2;
        for (int i = 3; i <= n; i++)
        {
            dp[n] = dp[n - 1] + dp[n - 2];
        }
        return dp[n];
    }
};
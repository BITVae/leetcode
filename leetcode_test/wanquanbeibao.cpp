#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n, bagweight;
    cin >> n >> bagweight;
    vector<int> weight(n);
    vector<int> value(n);
    for (int i = 0; i < n; i++)
    {
        cin >> weight[i] >> value[i];
    }
    vector<vector<int>> dp(n, vector<int>(bagweight + 1, 0));
    for (int j = weight[0]; j <= bagweight; j++)
    {
        dp[0][j] = dp[0][j - weight[0]] + value[0];
    }
    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j <= bagweight; j++)
        {
            if (j < weight[i])
            {
                dp[i][j] = dp[i - 1][j];
            }
            else
            {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - weight[i]] + value[i]);
            }
        }
    }
    cout << dp[n - 1][bagweight] << endl;
    return 0;
};

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n, bagweight;
    cin >> n >> bagweight;
    vector<int> weight(n);
    vector<int> value(n);
    for (int i = 0; i < n; i++)
    {
        cin >> weight[i] >> value[i];
    }
    vector<int> dp(bagweight + 1, 0);
    for (int i = 0; i < weight.size(); i++)
    {
        for (int j = weight[i]; j <= bagweight; j++)
        {
            dp[j] = max(dp[j], dp[j - weight[i]] + value[i]);
        }
    }
    cout << dp[bagweight] << endl;
    return 0;
}
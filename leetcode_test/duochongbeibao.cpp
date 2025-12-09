#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n, bagweight;
    cin >> bagweight >> n;
    vector<int> weight(n, 0);
    vector<int> value(n, 0);
    vector<int> nums(n, 0);
    for (int i = 0; i < n; i++)
    {
        cin >> weight[i] >> value[i] >> nums[i];
    }
    vector<int> dp(bagweight + 1, 0);
    for (int i = 0; i < n; i++)
    {
        for (int j = bagweight; j >= weight[i]; j--)
        {
            for (int k = 1; k <= nums[i] && (j - k * weight[i]) >= 0; k++)
            {
                dp[j] = max(dp[j], dp[j - k * weight[i]] + k * value[i]);
            }
        }
    }
    cout << dp[bagweight] << endl;
    return 0;
}
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cstdlib>
#include <utility>
#include <unordered_set>
#include <unordered_map>
#include <functional>
using namespace std;
class Solution
{
public:
    bool canPartition(vector<int> &nums)
    {
        int sum = 0;
        vector<int> dp(100001, 0);
        for (int num : nums)
        {
            sum += num;
        }
        if (sum % 2 == 1)
        {
            return false;
        }
        int target = sum / 2;
        for (int i = 0; i < nums.size(); i++)
        {
            for (int j = target; j >= nums[i]; j--)
            {
                dp[j] = max(dp[j], dp[j - nums[i]] + nums[i]);
            }
        }
        return dp[target] == target;
    }
};
int main()
{
    Solution s;
    vector<int> nums = {1, 5, 5, 2, 5, 6, 3, 2};
    bool result = s.canPartition(nums);
    cout << result << endl;
    return 0;
}
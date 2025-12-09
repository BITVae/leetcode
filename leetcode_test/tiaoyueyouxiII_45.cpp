#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
class Solution
{
public:
    int jump(vector<int> &nums)
    {
        if (nums.size() <= 1)
        {
            return 0;
        }
        int curDistance = 0;
        int ans = 0;
        int nextDistance = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            nextDistance = max(nextDistance, i + nums[i]);
            if (i == curDistance)
            {
                ans++;
                curDistance = nextDistance;
                if (curDistance >= nums.size() - 1)
                {
                    break;
                }
            }
        }
        return ans;
    }
};

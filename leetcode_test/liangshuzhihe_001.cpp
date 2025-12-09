#include <string>
#include <vector>
#include <iostream>
#include <unordered_map>
#include <utility>
using namespace std;
class Solution
{
public:
    vector<int> twoSum(const vector<int> &nums, int target)
    {
        unordered_map<int, int> result_map;
        for (int i = 0; i < nums.size(); i++)
        {
            auto iter = result_map.find(target - nums[i]);
            if (iter != result_map.end())
            {
                return {iter->second, i};
            }
            else
            {
                result_map.insert(pair<int, int>(nums[i], i));
            }
        }
        return {};
    }
};
int main()
{
    vector<int> nums = {15, 5, 8, 961, 5, 8, 5, 2, 85, 8, 1, 6};
    int target = 13;
    Solution s;
    vector<int> result = s.twoSum(nums, target);
    for (int n : result)
    {
        cout << n << " ";
    }
    cout << endl;
    return 0;
}
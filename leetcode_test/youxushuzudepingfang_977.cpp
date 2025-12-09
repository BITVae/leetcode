#include <iostream>
#include <vector>
using namespace std;
class Solution
{
public:
    vector<int> pingfangpaixu(vector<int> &nums)
    {
        vector<int> result(nums.size());
        int k = nums.size() - 1;
        for (int i = 0, j = nums.size() - 1; i <= j;)
        {
            if (nums[i] * nums[i] < nums[j] * nums[j])
            {
                result[k--] = nums[j] * nums[j];
                j--;
            }
            else
            {
                result[k--] = nums[i] * nums[i];
                i++;
            }
        }
        return result;
    }
};
int main()
{
    vector<int> nums = {-4, -3, 3, -2, -1, 0, 1, 3, 5, 9};
    Solution s;
    vector<int> result = s.pingfangpaixu(nums);
    for (int i = 0; i < result.size(); i++)
    {
        cout << result[i] << " ";
    }
    cout << endl;
    return 0;
}
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cstdlib>
#include <utility>
#include <unordered_set>
#include <unordered_map>
using namespace std;
class Solution
{
public:
    int minSubArraylen(int s, vector<int> &nums, vector<int> &subarray)
    {
        int result = INT32_MAX;
        int sum = 0;
        int subLength = 0;
        int i = 0;
        int start = 0, end = 0;
        for (int j = 0; j < nums.size(); j++)
        {
            sum += nums[j];
            while (sum >= s)
            {
                subLength = (j - i + 1);
                result = min(result, subLength);
                start = i;
                end = j;
                sum -= nums[i++];
            }
        }
        if (result == INT32_MAX)
        {
            return 0;
        }
        else
        {
            subarray = vector<int>(nums.begin() + start, nums.begin() + end + 1);
            for (vector<int>::iterator it = subarray.begin(); it != subarray.end(); it++)
            {
                cout << *it << " ";
            }
            cout << endl;
            return result;
        }
    }
};
int main()
{
    vector<int> nums = {1, 2, 5, 6, 2, 5, 8, 56, 8, 5, 5, 8, 5, 2, 5, 4, 5, 2, 5, 2, 5, 2, 5, 24, 7, 5, 82, 2, 4, 52, 2};
    vector<int> subarray;
    int s = 52;
    Solution s1;
    int result = s1.minSubArraylen(s, nums, subarray);
    cout << result << endl;
}
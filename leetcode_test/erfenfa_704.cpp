#include <vector>
#include <iostream>
using namespace std;
class Solution
{
public:
    int search(vector<int> &nums, int target)
    {
        int left = 0;
        int right = nums.size() - 1;
        while (left <= right)
        {
            int middle = left + ((right - left) >> 1);
            if (nums[middle] > target)
            {
                right = middle - 1;
            }
            else if (nums[middle] < target)
            {
                left = middle + 1;
            }
            else
            {
                return middle;
            }
        }
        return -1;
    }
};
int main()
{
    vector<int> arr = {1, 5, 6, 8, 110,484,698};
    int target = 484;
    Solution s;
    int res = s.search(arr, target);
    cout << res << endl;
    return 0;
}
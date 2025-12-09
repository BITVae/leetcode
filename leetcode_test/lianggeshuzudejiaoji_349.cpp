// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;
// #include <unordered_set>
// class Solution
// {
// public:
//     vector<int> intersection(vector<int> &nums1, vector<int> &nums2)
//     {
//         unordered_set<int> result_set;
//         unordered_set<int> nums_set(nums1.begin(), nums1.end());
//         for (int num : nums2)
//         {
//             if (nums_set.find(num) != nums_set.end())
//             {
//                 result_set.insert(num);
//             }
//         }
//         return vector<int>(result_set.begin(), result_set.end());
//     }
// };
#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
using namespace std;
class Solution
{
public:
    vector<int> intersection(vector<int> &nums1, vector<int> &nums2)
    {
        unordered_set<int> result_set;
        int hash_table[1005] = {0};
        for (int num : nums1)
        {
            hash_table[num] = 1;
        }
        for (int num : nums2)
        {
            if (hash_table[num] == 1)
            {
                result_set.insert(num);
            }
        }
        return vector<int>(result_set.begin(), result_set.end());
    }
};
int main()
{
    vector<int> nums1 = {1, 2, 3, 5, 6, 2, 3, 5, 46, 2, 4, 52, 6, 2, 5, 9, 63, 54, 5, 6};
    vector<int> nums2 = {1, 5, 2, 6, 4, 8, 22, 5, 2, 5, 2, 6, 54, 6};
    Solution s;
    vector<int> result = s.intersection(nums1, nums2);
    for (int num : result)
    {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}

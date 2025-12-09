#include <vector>
#include <iostream>
using namespace std;
class Solution
{
public:
    int removeElement(vector<int> &nums, int val)
    {
        int slowIndex = 0;
        for (int fastIndex = 0; fastIndex < (nums.size()); fastIndex++)
        {
            if (nums[fastIndex] != val)
            {
                nums[slowIndex++] = nums[fastIndex];
            }
        }
        return slowIndex;
    }
};
int main()
{
    vector<int> nums={1,2,5,6,8,6,6,69,56,3,6,3,3,6,7};
    int val=6;
    Solution s;
    int new_size=s.removeElement(nums,val);
    cout<<"新数组大小："<<new_size<<endl;
    for(int i=0;i<new_size;i++)
    {
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    return 0;
}
// using namespace std;
// class Solution{
// public:
// int removeElement(vector<int>& nums,int val)
// {
// int size=nums.size();
// for(int i=0;i<size;i++)
// {
//     if(nums[i]==val)
//     {
//         for(int j=i+1;j<size;j++)
//         {
//             nums[j-1]=nums[j];
//         }
//         i--;
//         size--;
//     }
// }
// return size;
// }
// };

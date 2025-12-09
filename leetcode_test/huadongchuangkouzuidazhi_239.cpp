#include <iostream>
#include <string>
#include <vector>
#include <deque>
using namespace std;
class Solution
{
private:
    class Myqueue
    {
    public:
        deque<int> que;
        void pop(int value)
        {
            if (!que.empty() && value == que.front())
            {
                que.pop_front();
            }
        }
        void push(int value)
        {
            while (!que.empty() && value > que.back())
            {
                que.pop_back();
            }
            que.push_back(value);
        }
        int front()
        {
            return que.front();
        }
    };
public:
    vector<int> maxSlidingWindow(vector<int> &nums, int k)
    {
        Myqueue que;
        vector<int> result;
        for (int i = 0; i < k; i++)
        {
            que.push(nums[i]);
        }
        result.push_back(que.front());
        for (int i = k; i < nums.size(); i++)
        {
            que.pop(nums[i - k]);
            que.push(nums[i]);
            result.push_back(que.front());
        }
        return result;
    }
};
int main()
{
    vector<int> nums={1,2,5,8,3,58,16,48,4,84,4,1,5,89,1,2,58,2,58,5,10,2,4,52,54,2,54,2,58,258,5,1,5,1,5,8};
    int k=5;
    Solution s;
    vector<int> result=s.maxSlidingWindow(nums,k);
    for(int i:result)
    {
        cout<<i<<" ";
    }
    cout<<endl;
}
#include <iostream>
#include <string>
#include <vector>
#include <deque>
#include <stack>
#include <queue>
#include <algorithm>
using namespace std;
class Solution
{
public:
    stack<int> stin;
    stack<int> stout;
    void push(int x)
    {
        stin.push(x);
    }
    int pop()
    {
        if (stout.empty())
        {
            while (!stin.empty())
            {
                stout.push(stin.top());
                stin.pop();
            }
        }
        int result = stout.top();
        stout.pop();
        return result;
    }
    int peek()
    {

        int res = this->pop();
        stout.push(res);
        return res;
    }
    bool empty()
    {
        return stin.empty() && stout.empty();
    }
};
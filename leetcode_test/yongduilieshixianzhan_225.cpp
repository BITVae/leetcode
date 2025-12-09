#include <iostream>
#include <vector>
#include <queue>
#include <deque>
using namespace std;
class Solution
{
    queue<int> queue1;
    void push(int x)
    {
        queue1.push(x);
    }
    int pop()
    {
        int size = queue1.size();
        size--;
        while (size--)
        {
            queue1.push(queue1.front());
            queue1.pop();
        }
        int result = queue1.front();
        queue1.pop();
        return result;
    }
    int top()
    {
        return queue1.back();
    }
    bool empty()
    {
        return queue1.empty();
    }
};
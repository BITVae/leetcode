#include <iostream>
#include <vector>
#include <string>
#include <stack>
#include <algorithm>
#include <functional>
using namespace std;
class Solution
{
public:
    string removeDuplicates(string &s1)
    {
        stack<char> st;
        for (char s : s1)
        {
            if (st.empty() || s != st.top())
            {
                st.push(s);
            }
            else
            {
                st.pop();
            }
        }
        string result = "";
        while (!st.empty())
        {
            result += st.top();
            st.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};
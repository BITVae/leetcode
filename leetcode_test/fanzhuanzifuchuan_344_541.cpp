#include <iostream>
#include <string>
#include <utility>
#include <vector>
#include <algorithm>
#include <cstdlib>
using namespace std;
// class Solution
// {
// public:
//     void reverseString(vector<char> &s)
//     {
//         for (int i = 0, j = s.size() - 1; i < s.size() / 2; i++, j--)
//         {
//             swap(s[i], s[j]);
//         }
//     }
// };
// class Solution
// {
// public:
//     string reverseString(string &s, int k)
//     {
//         for (int i = 0; i < s.size(); i += 2 * k)
//         {
//             if (i + k <= s.size())
//             {
//                 reverse(s.begin() + i, s.begin() + i + k);
//             }
//              else
//             {
//                 reverse(s.begin() + i, s.end());
//             }
//         }
//         return s;
//     }
// };

class Solution1
{
public:
    void reverse(string &s, int start, int end)
    {
        for (int i = start, j = end; i <= j; i++, j--)
        {
            swap(s[i], s[j]);
        }
    }
    string reverseStr(string &s, int k)
    {
        for (int i = 0; i < s.size(); i += 2 * k)
        {
            if (i + k <= s.size())
            {
                reverse(s, i, i + k - 1);
                continue;
            }
            reverse(s, i, s.size() - 1);
        }
        return s;
    }
};
int main()
{
    string str = "abcdfefg";
    int k = 2;
    Solution1 s;
    string res = s.reverseStr(str, k);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }
    cout << endl;
    return 0;
}
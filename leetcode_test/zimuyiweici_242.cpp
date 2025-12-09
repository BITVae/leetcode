#include <vector>
#include <iostream>
#include <string>
using namespace std;
class Solution
{
public:
    bool isAnagram(string &s, string &t)
    {
        int record[26] = {0};
        for (int i = 0; i < s.size(); i++)
        {
            record[s[i] - 'a']++;
        } 
        for (int i = 0; i < t.size(); i++)
        {
            record[t[i] - 'a']--;
        }
        for (int i = 0; i < 26; i++)
        {
            if (record[i] != 0)
            {
                return false;
            }
        }
        return true;
    }
};
int main()
{
    Solution s1;
    string s = "dwadawdawdawdawd";
    string t = "dwadawdawdawdawd";
    bool result = s1.isAnagram(s, t);
    cout << result << endl;
    return 0;
}
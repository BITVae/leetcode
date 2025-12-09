#include <string>
#include <vector>
#include <iostream>
#include <unordered_set>
using namespace std;
class Solution
{
public:
    int getSum(int n)
    {
        int sum = 0;
        while (n)
        {
            sum += (n % 10) * (n % 10);
            n /= 10;
        }
        return sum;
    }
    bool ishappy(int n)
    {
        unordered_set<int> result_set;
        while (1)
        {
            int sum = getSum(n);
            if (sum == 1)
            {
                return true;
            }
            if (result_set.find(sum) != result_set.end())
            {
                return false;
            }
            else
            {
                result_set.insert(sum);
            }
            n = sum;
        }
    }
};
int main()
{
    int n = 584;
    Solution s;
    bool a = s.ishappy(n);
    cout << a << endl;
    return 0;
}
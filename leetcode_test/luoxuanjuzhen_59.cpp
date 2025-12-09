#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
#include <utility>
#include <unordered_set>
#include <string>
#include <unordered_map>
using namespace std;
class Solution
{
public:
    vector<vector<int>> generateMatrix(int n)
    {
        vector<vector<int>> res(n, vector<int>(n, 0));
        int startx = 0, starty = 0;
        int loop = n / 2;
        int mid = n / 2;
        int count = 1;
        int offset = 1;
        int i, j;
        while (loop--)
        {
            i = startx, j = starty;
            for (j; j < n - offset; j++)
            {
                res[i][j] = count++;
            }
            for (i; i < n - offset; i++)
            {
                res[i][j] = count++;
            }
            for (j; j > starty; j--)
            {
                res[i][j] = count++;
            }
            for (i; i > startx; i--)
            {
                res[i][j] = count++;
            }
            startx++;
            starty++;
            offset++;
        }
        if (n % 2 == 1)
        {
            res[mid][mid] = count;
        }
        return res;
    }
};
int main()
{
    int n = 20;
    Solution s;
    vector<vector<int>> result;
    result = s.generateMatrix(n);
    for (int i = 0; i < result.size(); i++)
    {
        for (int j = 0; j < result[i].size(); j++)
        {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }
}
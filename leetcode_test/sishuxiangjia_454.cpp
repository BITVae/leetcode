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
    int fourSumCount(vector<int> &A, vector<int> &B, vector<int> &C, vector<int> &D)
    {
        unordered_map<int, int> umap;
        for (int a : A)
        {
            for (int b : B)
            {
                umap[a + b]++;
            }
        }
        int count = 0;
        for (int c : C)
        {
            for (int d : D)
            {
                if (umap.find(0 - (c + d)) != umap.end())
                {
                    count += umap[0 - (c + d)];
                }
            }
        }
        return count;
    }
};
int main()
{
    vector<int> A = {1, 2, 3, 5, 6, 2, 5};
    vector<int> B = {1, 2, 3, 5, 6, 2, 5};
    vector<int> C = {-1, -2, -3, -5, -6, -2, -5};
    vector<int> D = {-1, -2, -3, -5, -6, -2, -5};
    Solution s;
    int m = s.fourSumCount(A, B, C, D);
    cout << m << endl;
    return 0;
}

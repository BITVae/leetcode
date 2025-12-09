#include <vector>
#include <iostream>
#include <algorithm>
#include <utility>
#include <cstdlib>
using namespace std;

int merge(vector<int> &arr, int L, int M, int R);
int process(vector<int> &arr, int L, int R)
{
    if (L == R)
        return 0;
    int mid = L + ((R - L) >> 1);
    return process(arr, L, mid) + process(arr, mid + 1, R) + merge(arr, L, mid, R);
}

int merge(vector<int> &arr, int L, int M, int R)
{
    vector<int> temp(R - L + 1);
    int i = 0, p1 = L, p2 = M + 1, res = 0;
    while (p1 <= M && p2 <= R)
    {
        res += arr[p1] < arr[p2] ? (R - p2 + 1) * arr[p1] : 0;
        temp[i++] = arr[p1] < arr[p2] ? arr[p1++] : arr[p2++];
    }
    while (p1 <= M)
        temp[i++] = arr[p1++];
    while (p2 <= R)
        temp[i++] = arr[p2++];
    for (i = 0; i < temp.size(); i++)
    {
        arr[L+i] = temp[i];
    }
    return res;
}
int smallSum(vector<int> &arr)
{
    if (arr.empty() || arr.size() == 1)
        return 0;
    return process(arr, 0, arr.size() - 1);
}
int main()
{
    vector<int> arr = {1, 5, 8, 9, 2, 4, 8, 5, 2, 8, 5, 58, 5, 8, 2};
    int sum = smallSum(arr);
    std::cout << "smallSum:" << sum << std::endl;
    return 0;
}
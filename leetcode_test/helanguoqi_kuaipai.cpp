#include <algorithm>
#include <vector>
#include <iostream>
using namespace std;
#include <cstdlib>
#include <utility>
void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}
pair<int, int> partition(std::vector<int> &arr, int L, int R)
{
    int less = L - 1;
    int lesser = L;
    int more = R;
    int pivot = arr[R];
    while (lesser < more)
    {
        if (arr[lesser] < pivot)
            swap(arr[++less], arr[lesser++]);
        else if (arr[lesser] > pivot)
        {
            swap(arr[lesser], arr[--more]);
        }
        else
        {
            lesser++;
        }
    }
    swap(arr[more], arr[R]);
    return {less, more};
}
void quickSort(std::vector<int> &arr, int L, int R)
{
    if (L >= R)
    {
        return;
    }
        int randomIdx = L + rand() % (R - L + 1);
        swap(arr[randomIdx], arr[R]);
        auto p = partition(arr, L, R);
        quickSort(arr, L, p.first);
        quickSort(arr, p.second + 1, R);
}

void quickSort1(std::vector<int> &arr)
{
    if (arr.empty() || arr.size() == 1)
        return;
    quickSort(arr, 0, arr.size() - 1);
}
int main()
{
    vector<int> arr = {12, 54, 16, 1, 645, 8, 464, 61, 6, 481, 61, 488, 1, 65, 48, 4, 8};
    quickSort1(arr);
    for (int i = 0; i < arr.size(); i++)
    {
       cout << arr[i] << " ";
    }
    return 0;
}
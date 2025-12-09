#include <iostream>
#include <vector>
using namespace std;
void merge(std::vector<int> &arr, int L, int mid, int R)
{
    vector<int> temp(R - L + 1);
    int i = L, j = mid + 1, k = 0;
    while (i <= mid && j <= R)
    {
        if (arr[i] <= arr[j])
        {
            temp[k++] = arr[i++];
        }
        else
        {
            temp[k++] = arr[j++];
        }
    }
    while (i <= mid)
        temp[k++] = arr[i++];
    while (j <= R)
        temp[k++] = arr[j++];
    for (int p = 0; p < k; p++)
        arr[L + p] = temp[p];
}
void mergeSort(std::vector<int> &arr, int L, int R)
{
    if (L >= R)
        return;
    int mid = L + ((R - L) >> 1);
    mergeSort(arr, L, mid);
    mergeSort(arr, mid + 1, R);
    merge(arr, L, mid, R);
}

int main()
{
    vector<int> arr = {12, 11, 1, 5, 65, 6, 1, 5, 6, 5, 78};
    std::cout << "paixuqian:";
    for (int num : arr)
        cout << num << " ";
    cout << endl;
    mergeSort(arr, 0, arr.size() - 1);
    std::cout << "paixihou:";
    for (int num : arr)
        cout << num << " ";
    cout << endl;
    return 0;
}
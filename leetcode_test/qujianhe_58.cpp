#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> array(n);
    for (int i = 0; i < n; i++)
    {
        cin >> array[i];
    }
    vector<long long> prefix_sum(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        prefix_sum[i + 1] = prefix_sum[i] + array[i];
    }
    int a, b;
    while (cin >> a >> b)
    {
        long long result = prefix_sum[b + 1] - prefix_sum[a];
        cout << result << endl;
    }
    return 0;
}
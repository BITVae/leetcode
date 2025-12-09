#include <algorithm>
#include <vector>
#include <iostream>
using namespace std;

class ArrayMaxFinder
{
public:
    static int getMax(const std::vector<int> &arr)
    {
        if (arr.empty())
        {
            throw std::invalid_argument("Array cannot be empty");
        }
        return process(arr, 0, arr.size() - 1);
    }

private:
    static int process(const std::vector<int> &arr, int left, int right)
    {
        if (left == right)
        {
            return arr[left];
        }
        int mid = left + (right - left) / 2;
        int leftMax = process(arr, left, mid);
        int rightMax = process(arr, mid + 1, right);
        return std::max(leftMax, rightMax);
    }
};
#include <iostream>
int main()
{
    std::vector<int> arr = {3, 5, 7, 2, 8, 6, 4, 1};
    try
    {
        std::cout << "Max value:" << ArrayMaxFinder::getMax(arr) << std::endl;
    }
    catch (const std::invalid_argument &e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}
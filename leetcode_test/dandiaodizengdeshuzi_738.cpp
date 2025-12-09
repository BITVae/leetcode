#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
class Solution
{
public:
    int monotoneIncreasingDigits(int N)
    {
        string strNum=to_string(N);
        int flag=strNum.size();
        for(int i=strNum.size()-1;i>0;i--)
        {
            if(strNum[i-1]>strNum[i])
            {
                flag=i;
                strNum[i-1]--;
            }
        }
        for(int i=flag;i<strNum.size();i++)
        {
            strNum[i]='9';
        }
        return stoi(strNum);
    }
};

struct TreeNode
{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){};
    TreeNode():val(0),left(nullptr),right(nullptr){};
    TreeNode(int x,TreeNode* left,TreeNode* right):val(x),left(left),right(right){};
};


struct ListNode
{
    int val;
    ListNode* next;
    ListNode(int x):val(x),next(nullptr){};
    ListNode():val(0),next(nullptr){};
    ListNode(int x,ListNode* next):val(x),next(next){};
};
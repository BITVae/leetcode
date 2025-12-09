#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;
class Solution
{
public:
    struct TreeNode
    {
        int val;
        TreeNode* left;
        TreeNode* right;
        TreeNode(int x):val(x),left(nullptr),right(nullptr){}
    };
    int rob(TreeNode* root)
    {
        vector<int> result=robTree(root);
        return max(result[0],result[1]);
    }
    vector<int> robTree(TreeNode* cur)
    {
        if(cur==nullptr)
        {
            return vector<int> ({0,0});
        }
        vector<int> left=robTree(cur->left);
        vector<int> right=robTree(cur->right);
        int val1=cur->val+left[1]+right[1];
        int val2=max(left[0],left[1])+max(right[0],right[1]);
        return vector<int> ({val1,val2});
    }
};
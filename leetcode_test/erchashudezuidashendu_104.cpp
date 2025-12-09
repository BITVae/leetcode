#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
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
    int getdepth(TreeNode* root)
    {
        if(root==nullptr)
        {
            return 0; 
        }
        int leftdepth=getdepth(root->left);
        int rightdepth=getdepth(root->right);
        int depth=max(leftdepth,rightdepth)+1;
        return depth;
    }
    int maxDepth(TreeNode* root)
    {
        return getdepth(root);
    }
};
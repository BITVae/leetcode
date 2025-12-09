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
    int getDepth(TreeNode* node)
    {
        if(node==nullptr)
        {
            return 0;
        }
        int leftDepth=getDepth(node->left);
        int rightDepth=getDepth(node->right);
        if(node->left==nullptr&&node->right!=nullptr)
        {
            return 1+rightDepth;
        }
        else if(node->left!=nullptr&&node->right==nullptr)
        {
            return 1+leftDepth;
        }
        int result=min(leftDepth,rightDepth)+1;
        return result;
    }
    int minDepth(TreeNode* root)
    {
        return getDepth(root);
    }
};
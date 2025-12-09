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
public:
    int getHeight(TreeNode* node)
    {
        if(node==nullptr)
        {
            return 0;
        }
        int leftHeight=getHeight(node->left);
        if(leftHeight==-1)
        {
            return -1;
        }
        int rightHeight=getHeight(node->right);
        if(rightHeight==-1)
        {
            return -1;
        }
        int result=abs(leftHeight-rightHeight)>1?-1:max(leftHeight,rightHeight)+1;
        return result;
    }
    bool isBalanced(TreeNode* root)
    {
        return getHeight(root)==-1?false:true;
    }
};
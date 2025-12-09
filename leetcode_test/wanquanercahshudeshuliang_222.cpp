#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
// class Solution
// {
// private:
//     struct TreeNode
//     {
//         int val;
//         TreeNode* left;
//         TreeNode* right;
//         TreeNode(int x):val(x),left(nullptr),right(nullptr){}
//     };
// private:
//         int getNodeNum(TreeNode* root)
//         {
//             if(root==nullptr)
//             {
//                 return 0;
//             }
//             int leftNum=getNodeNum(root->left);
//             int rightNum=getNodeNum(root->right);
//             int treeNum=leftNum+rightNum+1;
//             return treeNum;
//         }
// public:
//         int countNodes(TreeNode* root)
//         {
//             return getNodeNum(root);
//         }
// };
/*
class Solution
{
public:
    int countNodes(TreeNode* root)
    {
        queue<TreeNode*> queue;
        if(root!=nullptr)
        {
            queue.push(root);
        }
            int result=0
        while(queue.empty())
        {
            int size=queue.size();
            while(size--)
            {
                TreeNode* node=queue.front();
                queue.pop();
                result++;
                if(node->left)
                {
                    queue.push(node->left);
                }
                if(node->right)
                {
                    queue.push(node->right);
                }
            }
        }
        return result;
    }
};
*/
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
    int countNodes(TreeNode* root)
    {
        if(root==nullptr)
        {
            return 0;
        }
        TreeNode* left=root->left;
        TreeNode* right=root->right;
        int leftDepth=0,rightDepth=0;
        while(left)
        {
            left=left->left;
            leftDepth++;
        }
        while(right)
        {
            right=right->right;
            rightDepth++;
        }
        if(leftDepth==rightDepth)
        {
            return (2<<(leftDepth))-1;
        }
        int i=countNodes(root->left);
        int j=countNodes(root->right);
        return i+j+1;
    }
};
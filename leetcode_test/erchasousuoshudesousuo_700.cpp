#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
class Solution
{
public:
    struct TreeNode
    {
        int val;
        TreeNode *left;
        TreeNode *right;
        TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    };

public:
    TreeNode *searchBST(TreeNode *root, int val)
    {
        if (root == nullptr || root->val == val)
        {
            return root;
        }
        TreeNode *result = nullptr;
        if (root->val > val)
        {
            result = searchBST(root->left, val);
            return result;
        }
        if (root->val < val)
        {
            result = searchBST(root->right, val);
            return result;
        }
        return nullptr;
    }
};
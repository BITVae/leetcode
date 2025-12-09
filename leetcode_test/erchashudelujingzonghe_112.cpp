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

private:
    bool traversal(TreeNode *cur, int count)
    {
        if (!cur->left && !cur->right && count == 0)
        {
            return true;
        }
        if (!cur->left && !cur->right && count != 0)
            return false;
        if (cur->left)
        {
            if (traversal(cur->left, count - cur->left->val))
            {
                return true;
            }
        }
        if (cur->right)
        {
            if (traversal(cur->right, count - cur->right->val))
            {
                return true;
            }
        }
        return false;
    }

public:
    bool hasPathSum(TreeNode *root, int sum)
    {
        if (root == nullptr)
        {
            return false;
        }
        return traversal(root, sum - root->val);
    }
};
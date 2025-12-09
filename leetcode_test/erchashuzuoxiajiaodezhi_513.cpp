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
    int maxDepth = INT32_MIN;
    int result;
    void traversal(TreeNode *root, int depth)
    {
        if (root->left == nullptr && root->right == nullptr)
        {
            if (depth > maxDepth)
            {
                maxDepth = depth;
                result = root->val;
            }
            return;
        }
        if (root->left != nullptr)
        {
            traversal(root->left, depth + 1);
        }
        if (root->right != nullptr)
        {
            traversal(root->right, depth + 1);
        }
        return;
    }
    int findBottomLeftValue(TreeNode* root)
    {
        traversal(root, 0);
        return result;
    }
};
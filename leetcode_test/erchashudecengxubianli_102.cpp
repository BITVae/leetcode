#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <queue>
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
    vector<vector<int>> levelOrder(TreeNode *root)
    {
        queue<TreeNode *> queue;
        if (root != nullptr)
        {
            queue.push(root);
        }
        vector<vector<int>> result;
        while (!queue.empty())
        {
            int size = queue.size();
            vector<int> level;
            while (size--)
            {
                TreeNode *node = queue.front();
                queue.pop();
                level.push_back(node->val);
                if (node->left != nullptr)
                {
                    queue.push(node->left);
                }
                if (node->right != nullptr)
                {
                    queue.push(node->right);
                }
            }
            result.push_back(level);
        }
        return result;
    }
};
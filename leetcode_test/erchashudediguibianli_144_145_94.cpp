#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
/*--------------------------------------*/
// 前序遍历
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
    vector<int> result;
    void traversal(TreeNode *current)
    {
        if (current == nullptr)
        {
            return;
        }
        result.push_back(current->val);
        traversal(current->left);
        traversal(current->right);
    }

public:
    vector<int> preorderTraversal(TreeNode *root)
    {
        traversal(root);
        return result;
    }
};
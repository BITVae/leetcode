#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <stack>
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
    vector<int> inorderTraversal(TreeNode *root)
    {
        vector<int> result;
        stack<TreeNode *> st;
        TreeNode *current = root;
        while (current != nullptr || !st.empty())
        {
            if (current != nullptr)
            {
                st.push(current);
                current = current->left;
            }
            else
            {
                current = st.top();
                st.pop();
                result.push_back(current->val);
                current = current->right;
            }
        }
        return result;
    }
};

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
   public:
    TreeNode* invertTree(TreeNode* root) {
        stack<TreeNode*> ValStack;
        if (root == nullptr) {
            return root;
        }
        ValStack.push(root);
        while (ValStack.size() > 0) {
            TreeNode* current = ValStack.top();
            ValStack.pop();
            TreeNode* tmp = current->left;
            current->left = current->right;
            current->right = tmp;
            if (current->right != nullptr) {
                ValStack.push(current->right);
            }
            if (current->left != nullptr) {
                ValStack.push(current->left);
            }
        }
        return root;
    }
};

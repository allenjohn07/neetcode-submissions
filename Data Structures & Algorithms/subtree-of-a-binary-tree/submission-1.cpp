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

bool isIdentical(TreeNode* root, TreeNode* subRoot) {
    stack<TreeNode*> rootStack;
    stack<TreeNode*> subStack;

    rootStack.push(root);
    subStack.push(subRoot);

    while (!rootStack.empty() && !subStack.empty()) {
        TreeNode* currentRoot = rootStack.top();
        TreeNode* currentSub = subStack.top();

        rootStack.pop();
        subStack.pop();

        if (currentRoot == nullptr && currentSub == nullptr) continue;
        if (currentRoot == nullptr || currentSub == nullptr) return false;
        if (currentRoot->val != currentSub->val) return false;

        rootStack.push(currentRoot->right);
        rootStack.push(currentRoot->left);
        subStack.push(currentSub->right);
        subStack.push(currentSub->left);
    }

    return true;
}

class Solution {
   public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        stack<TreeNode*> mainStack;
        if (root != nullptr) {
            mainStack.push(root);
        }
        while (!mainStack.empty()) {
            TreeNode* current = mainStack.top();
            mainStack.pop();

            if (current->val == subRoot->val && isIdentical(current, subRoot)) {
                return true;
            }

            if (current->right != nullptr) {
                mainStack.push(current->right);
            }
            if (current->left != nullptr) {
                mainStack.push(current->left);
            }
        }

        return false;
    }
};

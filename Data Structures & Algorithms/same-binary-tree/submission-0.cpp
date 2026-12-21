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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        std::stack<TreeNode*> stack1;
        std::stack<TreeNode*> stack2;

        stack1.push(p);
        stack2.push(q);

        while (!stack1.empty() && !stack2.empty()) {
            TreeNode* currentp = stack1.top();
            TreeNode* currentq = stack2.top();

            stack1.pop();
            stack2.pop();

            if (currentp == nullptr && currentq == nullptr) continue;
            if (currentp == nullptr || currentq == nullptr) return false;
            if (currentp->val != currentq->val) return false;

            stack1.push(currentp->right);
            stack1.push(currentp->left);

            stack2.push(currentq->right);
            stack2.push(currentq->left);
        }

        return true;
    }
};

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
    int maxDepth(TreeNode* root) {

        int maxCount = 0;
        std::stack<std::pair<TreeNode*, int>> nodeStack;
        int count = 1;

        if (root == nullptr) {
            return 0;
        }

        nodeStack.push({root, count});
        while (!nodeStack.empty()) {
            auto [current, currentCount] = nodeStack.top();
            nodeStack.pop();
            if(current->left == nullptr && current->right == nullptr){
                maxCount = max(maxCount, currentCount);
            }else{
                if(current->right != nullptr){
                    nodeStack.push({current->right, currentCount + 1});
                }
                if(current->left != nullptr){
                    nodeStack.push({current->left, currentCount + 1});
                }
            }
        }
        return maxCount;
    }
};

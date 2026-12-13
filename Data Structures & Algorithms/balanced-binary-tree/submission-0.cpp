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
    bool isBalancedWithHeight(TreeNode* root, int& h) {
        if (root == nullptr) {
          return true;
        }
        int l = 0;
        if (!isBalancedWithHeight(root->left, l)) {
            return false;
        }
        int r = 0;
        if (!isBalancedWithHeight(root->right, r)) {
            return false;
        }
        int diff = abs(l - r);
        h = 1 + max(l, r);
        return diff <= 1;
    }

public:
    bool isBalanced(TreeNode* root) {
        int h = 0;
        return isBalancedWithHeight(root, h);
    }
};

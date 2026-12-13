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
    int getTreeSize(TreeNode* root, int& best) {
        if (root == nullptr) {
            return 0;
        }
        int b0 = 0, b1 = 0, b2 = 0;
        int l = getTreeSize(root->left, b1);
        int r = getTreeSize(root->right, b2);
        b0 = 1 + l + r;
        b0 = max(b0, b1);
        b0 = max(b0, b2);
        best = max(best, b0);
        return 1 + max(l, r);
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int best = 0;
        getTreeSize(root, best);
        return max(best - 1, 0);
    }
};

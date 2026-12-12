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
        if (root == nullptr) {
            return nullptr;
        }
        queue<TreeNode*> q;
        q.push(root);
        int n = 1;
        while (n) {
            int count = 0;
            for (int i = 0; i < n; ++i) {
                TreeNode* t = q.front(), *left = t->left, *right = t->right;
                q.pop();
                t->left = right;
                t->right = left;
                if (left) {
                    q.push(left);
                    count++;
                }
                if (right) {
                    q.push(right);
                    count++;
                }
            }
            n = count;
        }
        return root;
    }
};

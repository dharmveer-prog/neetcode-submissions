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
    int maxn = INT_MIN;

    int extracv(TreeNode* root) {
        if (!root) return 0;
        
        int l = max(0, extracv(root->left));
        int r = max(0, extracv(root->right));
        maxn = max(maxn, root->val + l + r);
        return root->val + max(l, r);
    }

public:
    int maxPathSum(TreeNode* root) {
        extracv(root);
        return maxn;
    }
};

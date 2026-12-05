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
    int maxd=0;
    int solve(TreeNode*root){
        if(!root) return 0;
        int left=solve(root->left);
        int right=solve(root->right);
      maxd=max(maxd,(right+left));
        return 1+max(left,right);
    }
   
public:
    int diameterOfBinaryTree(TreeNode* root) {
        solve(root);
        return maxd;
           }
};
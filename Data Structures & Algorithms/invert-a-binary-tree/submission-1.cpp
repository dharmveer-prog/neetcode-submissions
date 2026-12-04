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
TreeNode*inv_tr(TreeNode*root){
    if( root == NULL){
        return NULL;
    }
TreeNode* temp=root->left;
    root->left=root->right;
    root->right=temp;
    inv_tr(root->left);
    inv_tr(root->right);
    return root;
}
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        return inv_tr(root);
    }
};

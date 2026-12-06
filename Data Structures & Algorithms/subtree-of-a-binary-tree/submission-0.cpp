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
    bool issametree(TreeNode*root,TreeNode* subRoot){
         if(!root && !subRoot) return true;
        else if (!root) return false;
        else if(!subRoot) return false;

     
        if(root->val==subRoot->val){
           return issametree(root->left,subRoot->left) && issametree(root->right,subRoot->right);

        }
        else{
            return false;
        }
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
       
        if(!root) return false;
        if(issametree(root,subRoot)) return true;
        return isSubtree(root->left,subRoot)||isSubtree(root->right,subRoot);
   }
};
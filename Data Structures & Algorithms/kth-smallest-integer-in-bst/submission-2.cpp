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
class Solution{
public:
vector<int> v;
      void traver(TreeNode* root){
            if(!root) return;
            
            traver(root->left);
             v.push_back(root->val);
            traver(root->right);

      }
    

    int kthSmallest(TreeNode* root,int k){

    traver(root);
      
     return v[k-1];
     
    }
};

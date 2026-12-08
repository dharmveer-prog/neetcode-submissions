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
int count=0;
int maxi=INT_MIN;
    int goodNodes(TreeNode* root) {
          if(!root) return 0;
              int pmaxi=maxi;
              if(root->val>=maxi){
                count++;
                maxi=root->val;
              }
          
       
        
      goodNodes(root->left);

        goodNodes(root->right);
       
     
    maxi=pmaxi;
       return count;
    }
};

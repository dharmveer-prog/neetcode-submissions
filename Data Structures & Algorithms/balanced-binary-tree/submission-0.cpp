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
    
   int dcount(TreeNode *root){
        if (!root) return 0 ;
        deque<TreeNode *> q;
        q.push_back(root);
        int count=0;
        while(!q.empty()){
            int s=q.size();
            for (int i=0;i<s;i++){
            TreeNode *temp=q.front();
            q.pop_front();
           if(temp->left){
            q.push_back(temp->left);
           
           }
           if(temp->right){
             q.push_back(temp->right);
           }
            }
         count++;


        }
      return count;

    }
public:
    bool isBalanced(TreeNode* root) {
       if(!root){
        return true;
       }
       int a=dcount(root->left);
     int b=  dcount(root->right);
        if(abs(a-b)>1){
            return false;
        }
        else{
            
            return    isBalanced(root->left) &&
          
                isBalanced(root->right);
            
        }
 }
};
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
  vector<int> v;
    vector<int> rightSideView(TreeNode* root) {
        
        if(!root) return v;
        deque<TreeNode*> q;
        q.push_back(root);
        while(!q.empty()){
            int s=q.size();
            for(int i=0;i<s;i++){
            TreeNode*temp=q.front();
            q.pop_front();
            if(i==s-1){
                v.push_back(temp->val);
            }
            if(temp->left){
                q.push_back(temp->left);
            }
            if(temp->right){
               q.push_back(temp->right);
            }
        }}
   return v;  }
};

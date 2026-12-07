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
    vector<vector<int>> levelOrder(TreeNode* root) {
        deque<TreeNode* > q;
         vector<vector<int>> v;
        if(!root) return v;
        q.push_back(root);
       
        
        while(!q.empty()){
            int s=q.size();
               vector<int> vt;
            for(int i=0;i<s;i++){
             
            TreeNode* temp=q.front();
            vt.push_back(temp->val);
            q.pop_front();
            if(temp->left){
                q.push_back(temp->left);
            }
            if(temp->right){
                q.push_back(temp->right);
            }
               
            }
            v.push_back(vt);
        }
   return v; }
};

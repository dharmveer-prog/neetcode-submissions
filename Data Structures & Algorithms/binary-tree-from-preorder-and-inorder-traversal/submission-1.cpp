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
    
    TreeNode* buildTree(vector<int>& preorder,vector<int>& inorder){
        if(preorder.size()==0){
            return NULL;
        }
      TreeNode*root=new TreeNode(preorder[0]);
      int brkr=0;
      for(int i=0;i<inorder.size();i++){
        if(inorder[i]==preorder[0]){
            brkr=i;
            break;
        }
      }
      vector<int> leftinorder;
      vector<int> rightinorder;
      vector<int> leftpreorder;
      vector<int> rightpreorder;
      for(int i=0;i<brkr;i++){
          leftinorder.push_back(inorder[i]);
      }
      for(int i=brkr+1;i<inorder.size();i++){
          rightinorder.push_back(inorder[i]);
      }
      for(int i=1;i<=brkr;i++){
          leftpreorder.push_back(preorder[i]);
      }
      for(int i=brkr+1;i<preorder.size();i++){
          rightpreorder.push_back(preorder[i]);
      }
      root->left=buildTree(leftpreorder,leftinorder);
      root->right=buildTree(rightpreorder,rightinorder);

    return root;} 
};
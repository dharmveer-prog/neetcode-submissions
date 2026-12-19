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
   int inidx=0;
   int preidx=0;
   TreeNode* treemaking(vector<int>& preorder,vector<int>& inorder,int stop){
    if(preidx>=preorder.size()){
        return NULL;
    }
    if(inorder[inidx]==stop){
        inidx++;
        return NULL;
    }
    TreeNode*root= new TreeNode(preorder[preidx]);
    preidx++;
    root->left=treemaking(preorder,inorder,root->val);
    root->right=treemaking(preorder,inorder,stop);
    return root;
   }
    
    TreeNode* buildTree(vector<int>& preorder,vector<int>& inorder){
     return treemaking(preorder,inorder,INT_MIN);
     
     } 
};
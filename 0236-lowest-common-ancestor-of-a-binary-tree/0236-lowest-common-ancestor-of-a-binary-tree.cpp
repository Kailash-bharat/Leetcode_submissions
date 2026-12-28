/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==NULL) return root;

        if(root==p) return root;
        else if(root==q) return root;

        TreeNode* righty=lowestCommonAncestor(root->right,p,q);
        TreeNode* lefty=lowestCommonAncestor(root->left,p,q);

        if(lefty==NULL) return righty;
        else if(righty==NULL) return lefty;
        else if(righty!=NULL && lefty!=NULL) return root;
        return NULL;
    }
};
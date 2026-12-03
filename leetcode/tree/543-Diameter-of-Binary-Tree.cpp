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
    int max_dia=INT_MIN;
    int max_depth(TreeNode* node){
        if(node==NULL) return 0;
        int lh=max_depth(node->left);
        int rh=max_depth(node->right);
        return 1+max(lh,rh);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root==NULL) return 0;
        int lh=max_depth(root->left);
        int rh=max_depth(root->right);
        int dia=lh+rh;
        if(dia>max_dia){
            max_dia=dia;
        }
        diameterOfBinaryTree(root->left);
        diameterOfBinaryTree(root->right);
        return max_dia;
    }
};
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
    int max_path(TreeNode* node,int& max_sum){
        if(node==NULL) return 0;
        int l_sum=max(0,max_path(node->left,max_sum));
        int r_sum=max(0,max_path(node->right,max_sum));
        int sum=l_sum+r_sum+node->val;
        if(sum>max_sum){
            max_sum=sum;
        }
        return node->val+max(l_sum,r_sum);
    }
    int maxPathSum(TreeNode* root) {
        int max_sum=INT_MIN;
        max_path(root,max_sum);
        return max_sum;
    }
};
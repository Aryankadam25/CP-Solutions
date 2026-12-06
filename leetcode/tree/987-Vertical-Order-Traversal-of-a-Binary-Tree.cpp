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
    map<int,map<int,multiset<int>>>mpp;
    void preorder(TreeNode* node,int row,int col){
        if(node==NULL) return;
        mpp[col][row].insert(node->val);
        preorder(node->left,row+1,col-1);
        preorder(node->right,row+1,col+1);
    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        preorder(root,0,0);
        vector<vector<int>>ans;
        for(auto it : mpp){
            vector<int>level;
            for(auto it2:it.second){
                level.insert(level.end(),it2.second.begin(),it2.second.end());
            }
            ans.push_back(level);
        }
        return ans;
    }
};
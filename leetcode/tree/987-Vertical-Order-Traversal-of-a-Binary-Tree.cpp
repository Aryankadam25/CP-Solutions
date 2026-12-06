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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        if(root==NULL) return {};
        queue<pair<TreeNode*,pair<int,int>>> q;
        map<int,map<int,multiset<int>>>mpp;
        q.push({root,{0,0}});
        while(!q.empty()){
            TreeNode* node=q.front().first;
            int col=q.front().second.first;
            int row=q.front().second.second;
            q.pop();
            mpp[col][row].insert(node->val);
            if(node->left){
                q.push({node->left,{col-1,row+1}});
            }
            if(node->right){
                q.push({node->right,{col+1,row+1}});
            }
        }
        vector<vector<int>>ans;
        for(const auto &it:mpp){
            vector<int>level;
            for(auto it2:it.second){
                level.insert(level.end(),it2.second.begin(),it2.second.end());
            }
            ans.push_back(level);
        }
        return ans;
    }
};
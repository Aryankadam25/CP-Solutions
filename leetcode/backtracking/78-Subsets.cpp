class Solution {
public:
    set<vector<int>>st;
    void helper(vector<int> &v,vector<int>&nums,int pos){
        st.insert(v);
        if(pos>=nums.size()) return;
        v.push_back(nums[pos]);
        helper(v,nums,pos+1);
        v.pop_back();
        helper(v,nums,pos+1);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>v;
        helper(v,nums,0);
        return vector<vector<int>>(st.begin(),st.end());
    }
};
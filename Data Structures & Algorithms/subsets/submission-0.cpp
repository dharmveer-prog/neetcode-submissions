class Solution {
public:
    vector<vector<int>> ans;
    int i=0;
    void dfs(int i, vector<int> &curr,vector<int> &nums ){
       if(i==nums.size()){
        ans.push_back(curr);
        return;
       }
       
         curr.push_back(nums[i]);
         dfs(i+1,curr,nums);
         curr.pop_back();
         dfs(i+1,curr,nums);
       

    }
    
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> curr;
        dfs(0,curr,nums);
        
   return ans; }
};

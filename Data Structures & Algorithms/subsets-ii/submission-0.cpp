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
         while(i+1<nums.size()&&nums[i]==nums[i+1]){
            i++;
         }
         dfs(i+1,curr,nums);
       

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
         vector<int> curr;
         sort(nums.begin(),nums.end());
        dfs(0,curr,nums);
        
   return ans;
    }
};



class Solution {
public:
  vector<vector<int>> p;
  void solution(vector<int>& nums, int target,vector<int> &curr,int currs,int idx){
    if(currs==target){
        p.push_back(curr);
        return;
    }
    for(int i=idx;i<nums.size();i++){
        if(currs+nums[i]<=target){
        curr.push_back(nums[i]);
        currs+=nums[i];
        solution(nums,target,curr,currs,i);
        curr.pop_back();
        currs-=nums[i];
        
        }
        
    }

  }


    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> curr;
        int currs=0;
        solution(nums,target,curr,currs,0);
        return p;
    }
};

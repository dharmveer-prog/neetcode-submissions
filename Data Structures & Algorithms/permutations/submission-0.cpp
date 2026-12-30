class Solution {
public:
vector<vector<int>> p;
   void solution(vector<int> &nums,vector<int> &curr,vector<bool> used){
    if(curr.size()==nums.size()){
      p.push_back(curr);
      return;
    }
    for(int i=0;i<nums.size();i++){
        if(used[i]) continue;
        curr.push_back(nums[i]);
        used[i]=true;
       solution(nums,curr,used);
       curr.pop_back();
       used[i]=false;
    }
   
 
   }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> curr;
        vector<bool> used(nums.size(),false);
        solution(nums,curr,used);
          return p;

    }
};

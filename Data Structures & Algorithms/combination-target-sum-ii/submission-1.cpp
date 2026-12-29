
class Solution {
public:
  vector<vector<int>> p;
  
  void solution(vector<int>& candidates, int target,vector<int> &curr,int currs,int i){
    if(currs==target){
        p.push_back(curr);
        return;
    }

     if(currs<target && i<candidates.size()){
        curr.push_back(candidates[i]);
        currs+=candidates[i];
        solution(candidates,target,curr,currs,i+1);
        curr.pop_back();
        currs-=candidates[i];
        while(i+1<candidates.size() && candidates[i]==candidates[i+1] ){
            i++;
        }
        solution(candidates,target,curr,currs,i+1);
        
        
     }
     else{
        return;
     }

  }


   

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
          vector<int> curr;
        int currs=0;
        solution(candidates,target,curr,currs,0);
        return p;
    }
    };


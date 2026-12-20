class Solution{
public:
  
    int lastStoneWeight(vector<int>& stones){
        if(stones.size()==1) return stones[0];
        
        sort(stones.rbegin(),stones.rend());
        
        if(stones[1]==0) return stones[0];
        stones[0]=abs(stones[1]-stones[0]);
        stones[1]=0;
        return lastStoneWeight(stones);
         }
};

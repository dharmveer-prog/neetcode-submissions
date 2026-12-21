class Solution{
public:
  priority_queue<int> pq;
    int lastStoneWeight(vector<int>& stones){
       for(int i=0;i<stones.size();i++){
        pq.push(stones[i]);
       }
        if (pq.size()==1){
        return pq.top();
       }
       while(pq.size()>1){
      
       
        int r=pq.top();
        pq.pop();
        int j=pq.top();
        pq.pop();
        if(abs(r-j)!=0){
        pq.push(abs(r-j));}
       }
       if(pq.size()==0) return 0;
         return pq.top();}
};

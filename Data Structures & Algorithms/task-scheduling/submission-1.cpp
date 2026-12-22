class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        
        int cycle=0;
        vector<int> v(26,0);
        for(int i=0;i<tasks.size();i++){
           
          v[tasks[i]-'A']++;
        }
        sort(v.rbegin(),v.rend());
        int maxf=v[0];
        int countmaxf=1;
       
for(int i=1;i<26;i++){
    if(v[i]==maxf){
        countmaxf++;
    }
 } 
 cycle=(maxf-1)*(n+1)+countmaxf;
return max((int)tasks.size(),cycle); }
};

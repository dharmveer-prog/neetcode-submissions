class Solution{
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points,int k){
     priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
     for(int i=0;i<points.size();i++){
        int dist=(points[i][0])*(points[i][0])+(points[i][1])*(points[i][1]);
pq.push({dist,i});
     }
      vector<vector<int>> v;
      for(int i=0;i<k;i++){
        int idx=pq.top().second;
        pq.pop();
        v.push_back(points[idx]);
      }
  return v;  }
};

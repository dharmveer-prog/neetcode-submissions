class MedianFinder {
public:
    priority_queue<double> pq1;
     priority_queue<double,vector<double>,greater<double>> pq2;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
       pq1.push(num);
       if(!pq1.empty()&&!pq2.empty()&&pq1.top()>pq2.top()){
        pq2.push(pq1.top());
        pq1.pop();
       }
       if(pq1.size()>pq2.size()+1){
        pq2.push(pq1.top());
        pq1.pop();
       }
       else if(pq2.size()>pq1.size()+1){
        pq1.push(pq2.top());
        pq2.pop();
       }
    }
    
    double findMedian() {
       if(pq1.size()==pq2.size()){
        return (pq1.top()+pq2.top())/2.0;
       }
       else if(pq1.size()>pq2.size()){
        return pq1.top();
       }
       return pq2.top();
    }
};

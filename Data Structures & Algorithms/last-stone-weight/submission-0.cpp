class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>pq;
        for(int i=0;i<stones.size();i++){
            pq.push(stones[i]);
        }
        vector<int>ans;
        while(pq.size()>1){
            int n=pq.top();
            pq.pop();
            int m=pq.top();
            pq.pop();
            if(n!=m) pq.push(n-m);
        }
        return pq.empty()?0:pq.top();
    }
};

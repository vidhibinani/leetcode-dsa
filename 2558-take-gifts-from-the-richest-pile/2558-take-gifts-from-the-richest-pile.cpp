class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        priority_queue<int>pq;
        long long sum = 0;
        for(int i = 0;i<gifts.size();i++){
            pq.push(gifts[i]);
        }
            while(k--){
            int largest = pq.top();
            pq.pop();
            pq.push(sqrt(largest));
            }
            while(!pq.empty()){
                sum += pq.top();
                pq.pop();
            }
            
        return sum;
        
    }
};
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>pq;
        for(int i :nums){
            pq.push(i);
        }
        k--;
        while(k!=0){

            k--;
                        pq.pop();
        }
        return pq.top();
    }
};
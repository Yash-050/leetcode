class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int>ans(arr.size());
        unordered_map<int,int>mp;
        priority_queue<int,vector<int>,greater<int>>pq;
        for(int i:arr)pq.push(i);int i = 1;
        while(!pq.empty()){
            if(!mp.count(pq.top())){
               mp[pq.top()] = i++;
    
            }
               pq.pop();
        }       
        for(int i = 0 ;i<arr.size();i++){
            ans[i] = mp[arr[i]];
        }
        return ans ;
    }
};
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for (int i : nums)
            mp[i]++;
        vector<pair<int, int>> v(mp.begin(), mp.end());
        sort(v.begin(), v.end(), [](auto& a, auto& b) {
            return a.second > b.second; // descending order
        });
        nums.clear();
        for(auto i = 0;i<k;i++){
            nums.push_back(v[i].first);
        }
        return nums;
    }
};
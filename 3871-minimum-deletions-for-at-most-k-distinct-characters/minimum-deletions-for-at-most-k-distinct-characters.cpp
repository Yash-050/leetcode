class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for(char c : s) {
            freq[c-'a']++;
        }

        sort(freq.begin(), freq.end(), greater<int>());

        int cnt = 0;
        for(int i : freq) {
            if(i != 0) cnt++;
        }

        if(cnt <= k) return 0;

        int rem = cnt - k;
        int ans = 0;

        for(int i = cnt-1; i >= k; i--) {
            ans += freq[i];
        }

        return ans;
    }
};
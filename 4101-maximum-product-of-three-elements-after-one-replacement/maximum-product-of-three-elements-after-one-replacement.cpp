class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int mx1 = INT_MIN, mx_idx = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (mx1 < abs(nums[i])) {
                mx1 = abs(nums[i]);
                mx_idx = i;
            }
        }

        nums.erase(nums.begin() + mx_idx);

        int mx2 = INT_MIN;

        for (int i = 0; i < nums.size(); i++) {
            mx2 = max(mx2, abs(nums[i]));
        }

        long long ans = 1LL * mx1 * mx2 * 100000;
        return ans;
    }
};
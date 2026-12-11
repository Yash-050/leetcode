class Solution {
public:
    int sol(int n ){
        int mx = 0,temp = n  ;int mn  = 9;
        while(temp!=0){
           int d = temp%10;
           mx = max(d,mx);
           temp = temp/10;
        }
        while(n!=0){
           int d = n%10;
           mn = min(d,mn);
           n = n/10;
        }
        return mx-mn;

    }
    int maxDigitRange(vector<int>& nums) {
        int mx_range = 0;
        for(int i = 0 ;i<nums.size();i++){
            mx_range = max(mx_range,sol(nums[i]));
        }
        int ans = 0 ;
        for(int i :nums){
            if(sol(i)==mx_range){
                ans  += i;
            }
        }
        return ans;
    }
};
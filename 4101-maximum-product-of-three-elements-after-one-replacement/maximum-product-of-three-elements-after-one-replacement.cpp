class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        bool neg = false;
        for(int i :nums){
            if(i<0&&neg){
                neg = false;
            }
            else if(i<0&&!neg){
                neg = true;
            }
        }
        vector<int>ans;
        for(int i :nums){
            ans.push_back(abs(i));
        }
        sort(ans.begin(),ans.end(),greater<int>());
        long long product = 1LL*ans[0]*ans[1]*10*10*10*10*10;
        return product;
    }
};
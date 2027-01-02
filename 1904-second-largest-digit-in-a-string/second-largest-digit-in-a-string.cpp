class Solution {
public:
    int secondHighest(string s) {
        int fs = -1, sec = -1;

        for(int i : s){
            if(i >= '0' && i <= '9'){
                int val = i - '0';

                if(val > fs){
                    sec = fs;
                    fs = val;
                }
                else if(val < fs && val > sec){
                    sec = val;
                }
            }
        }
        return sec;
    }
};
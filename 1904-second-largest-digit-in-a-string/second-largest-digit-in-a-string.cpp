class Solution {
public:
    int secondHighest(string s) {
        set<char>temp;
        for (int i = 0; i < s.size(); i++) {
            if (!(s[i] >= 'a' && s[i] <= 'z')) {
                temp.insert(s[i]);
            }
        }
        if(temp.size()<=1)return -1;
        vector<int>a;
        for(char i:temp){
            a.push_back(i-'0');
        }
        temp.clear();
        return a[a.size()-2];
    }
};
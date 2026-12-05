class Solution {
public:
    bool check(char a, char b) {
        return abs(a - b) == 1 || abs(a - b) == 25;
    }

    string resultingString(string s) {
        string ans = "";

        for (char c : s) {
            if (!ans.empty() && check(ans.back(), c)) {
                ans.pop_back();
            }
            else {
                ans.push_back(c);
            }
        }

        return ans;
    }
};
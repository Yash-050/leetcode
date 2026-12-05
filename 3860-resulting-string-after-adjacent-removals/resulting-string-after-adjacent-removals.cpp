class Solution {
public:
    bool check(char a, char b) {
        return abs(a - b) == 1 || abs(a - b) == 25;
    }

    string resultingString(string s) {
        stack<char> st;

        for (char c : s) {
            if (!st.empty() && check(st.top(), c)) {
                st.pop();
            }
            else {
                st.push(c);
            }
        }

        string ans = "";

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
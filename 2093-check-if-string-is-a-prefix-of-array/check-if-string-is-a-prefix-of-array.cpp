
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;

        for (string &word : words) {
            for (char c : word) {
                if (i >= s.size() || s[i] != c)
                    return false;

                i++;
            }

            if (i == s.size())
                return true;
        }

        return false;
    }
};

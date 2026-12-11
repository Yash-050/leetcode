class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int normal = 0, changed = 0;

        for(char c : t) {
            int oldNormal = normal;
            int oldChanged = changed;

            if(oldNormal < n && s[oldNormal] == c) {
                normal++;
            }

            if(oldChanged < n && s[oldChanged] == c) {
                changed = max(changed, oldChanged + 1);
            }

            if(oldNormal < n) {
                changed = max(changed, oldNormal + 1);
            }
        }

        return normal == n || changed == n;
    }
};
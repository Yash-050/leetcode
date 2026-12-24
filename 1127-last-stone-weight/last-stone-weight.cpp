class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int freq[1001] = {0};
        int mx = 0;

        for (int x : stones) {
            freq[x]++;
            mx = max(mx, x);
        }

        int i = mx;

        while (i > 0) {
            if (freq[i] == 0) {
                i--;
                continue;
            }

            freq[i]--;

            int j = i;

            while (j > 0 && freq[j] == 0) {
                j--;
            }

            if (j == 0) return i;

            freq[j]--;

            if (i != j) {
                freq[i - j]++;
            }
        }

        return 0;
    }
};
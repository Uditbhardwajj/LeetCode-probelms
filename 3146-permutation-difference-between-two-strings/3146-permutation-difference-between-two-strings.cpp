class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int diff = 0;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (s[i] == t[j]) {
                    diff += abs(i - j);
                    break;
                }
            }
        }

        return diff;
    }
};
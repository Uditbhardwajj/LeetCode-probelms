class Solution {
    void fun(int index, string s, vector<string>& ds,
             vector<vector<string>>& ans) {
        if (index == s.size()) {
            ans.push_back(ds);
            return;
        }
        for (int i = index; i < s.size(); ++i) {
            if (ispali(s,index,i)) {
                ds.push_back(s.substr(index, i - index + 1));
                fun(i + 1, s, ds, ans);
                ds.pop_back();
            }
        }
    }
   bool ispali(string s, int start, int end) {
        while (start <= end) {
            if (s[start++] != s[end--]) {
                return false;
            }
        }
            return true;
    };

public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> ds;
        fun(0, s, ds, ans);
        return ans;
    }
};
class Solution {
public:
    void fun(int ind, int sum, int k, int n, vector<int>& ds,
                  vector<vector<int>>& ans) {
        if (sum > n) {
            return;
        }
        if (n == sum && k == 0) {
            ans.push_back(ds);
            return;
        }

        for (int i = ind; i <= 9; i++) {

            if (k > 0) {

                ds.push_back(i);

                fun(i + 1, sum + i, k - 1, n,ds, ans);
                ds.pop_back();
            }
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {

        vector<vector<int>> ans;
        vector<int> ds;

        fun(1, 0, k, n, ds, ans);

        return ans;
    }
};
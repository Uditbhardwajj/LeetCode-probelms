class Solution {
public:
    int findCenter(vector<vector<int>>& edges){
       

            unordered_map<int, int> mp;

    for (int i = 0; i < edges.size(); i++) {
        unordered_set<int> s(edges[i].begin(), edges[i].end());

        for (auto x : s) {
            mp[x]++;
        }
    }

    for (auto it : mp) {
        if (it.second == edges.size()) {
            return it.first;
        }
    }

    return -1;
}
}
;
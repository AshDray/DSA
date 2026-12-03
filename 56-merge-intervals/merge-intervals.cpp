class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& i) {
        int m = i.size();
        if (m <= 1) return i;
        
        sort(i.begin(), i.end());
        
        vector<vector<int>> res;
        vector<int> cur = i[0]; 
        
        for (int j = 1; j < m; j++) {
            if (cur[1] >= i[j][0]) {
                cur[1] = max(cur[1], i[j][1]);
            } else {
                res.push_back(cur);
                cur = i[j];
            }
        }
        
        res.push_back(cur);
        return res;   
    }
};
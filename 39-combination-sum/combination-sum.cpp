class Solution {
public:
    void back(int index, vector<int>&c,int target,vector<vector<int>> &res,vector<int>&cur){
        if(target==0){res.push_back(cur);return;}
        if(index==c.size())return;
        if(c[index]<=target){
            cur.push_back(c[index]);
            back(index,c,target-c[index],res,cur);
            cur.pop_back();
        }
            back(index+1,c,target,res,cur);
            return;


    }

    vector<vector<int>> combinationSum(vector<int>& c, int target) {
        vector<vector<int>> res;
        vector<int>cur;
        sort(c.begin(),c.end());
        back(0,c,target,res,cur);
        return res;
    }
};
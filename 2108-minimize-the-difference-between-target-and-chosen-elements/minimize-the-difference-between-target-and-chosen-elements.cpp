class Solution {
public:
    int minimizeTheDifference(vector<vector<int>>& mat, int target) {
        vector<bool>dp(4901,false);
        dp[0]=1;
        for(auto& row:mat){
            vector<bool>next(4901,false);
            for(int s=0;s<4901;s++){
               if(!dp[s])continue;
               for(int x:row){
                if(x+s<4901)next[x+s]=1;
               }

            }
            dp=next;
        }
        int ans=INT_MAX;
        for(int i=0;i<4901;i++){
            if(dp[i])
            ans=min(abs(i-target),ans);
        }
return ans;
    }
};
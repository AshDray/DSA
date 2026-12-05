class Solution {
public:
    int partitionDisjoint(vector<int>& nums) {
        int n=nums.size();
        vector<int>smol(n);
        int mini=INT_MAX;
        for(int i=nums.size()-1;i>=0;i--){
           mini=min(mini,nums[i]);
           smol[i]=mini;
        }
        int c=INT_MIN;
        for(int i=0;i<n-1;i++){
        c=max(c,nums[i]);
        if(c<=smol[i+1])return i+1;
        }
        return -1;
    }
};
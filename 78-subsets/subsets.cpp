class Solution {
public:
  void rec(vector<vector<int>>&res,int ind,vector<int>&temp,vector<int>& nums){
    int n=nums.size();
    if(ind==n)return;
    //pick
    temp.push_back(nums[ind]);
    rec(res,ind+1,temp,nums);
    res.push_back(temp);
    //not pick
    temp.pop_back();
    rec(res,ind+1,temp,nums);
  }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> temp;
        rec(res,0,temp,nums); 

        res.push_back({});
         return res;
    }
    
   
};
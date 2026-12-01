class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
       int pf=0;
       vector<int>a(k,0);
       a[0]=1;
       int ct=0;
       for(auto num:nums){
        pf+=num;
        int rem=((pf%k)+k)%k;
        ct+=a[rem];
        a[rem]++;
       }
       return ct;
    }
};
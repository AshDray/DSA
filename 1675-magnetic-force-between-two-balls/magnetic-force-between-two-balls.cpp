class Solution {
public:
bool canplace(const vector<int>& pn,int m,int dist){
    int last=pn[0];
    int n=pn.size();
    int dl=1;
     for(int i=1;i<n;i++){
        if(pn[i]-last>=dist){
           dl++;
           last=pn[i];
           if(dl==m)return true;
        }
     }
     return false;
}


    int maxDistance(vector<int>& pn, int m) {
        sort(pn .begin(),pn .end());
        int n = pn.size();
        int low = 1;
        int high = pn [n-1]-pn[0];
        int ans=0;
        while(low<=high){
        long long mid = ((high+low)/2);
        if(canplace(pn,m,mid)){
            ans=mid;
            low=mid+1;
        }
        else high=mid-1;
        }
        return ans;


    }
};
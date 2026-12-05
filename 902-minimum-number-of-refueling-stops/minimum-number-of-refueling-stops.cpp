class Solution {
public:
    int minRefuelStops(int target, int sf, vector<vector<int>>& stations) {
        priority_queue <int> q;
        int n=stations.size(), i=0,stops=0;
        int reach=sf;
        while(reach<target){
            while(i<n && stations[i][0]<=reach ){
                q.push(stations[i][1]);i++;
            }
            if(q.empty())return -1;
            reach+=q.top();
            q.pop();
            stops++;
        }
        return stops;
    }
};
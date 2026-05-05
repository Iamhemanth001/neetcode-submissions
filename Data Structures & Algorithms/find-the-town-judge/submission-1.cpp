class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>> adj(n+1);
        vector<int> inDeg(n+1,0);
        vector<int> outDeg(n+1,0);

        for(auto vec : trust){
            int u = vec[0], v = vec[1];
            inDeg[v]++;
            outDeg[u]++;
        }

        for(int i=1;i<=n;i++){
            if(inDeg[i] == n-1 && outDeg[i] == 0)
                return i;
        }

        return -1;
    }
};
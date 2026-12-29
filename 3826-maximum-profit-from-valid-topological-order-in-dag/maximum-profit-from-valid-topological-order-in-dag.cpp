class Solution {
public:
    vector<int> dp;
    int topologicalsort(int mask,map<int,int>& prereq,int pos,int n,vector<int>& score){
        if (dp[mask]!=-1) return dp[mask];
        int mx_score=0;
        for(int i=0;i<n;i++){
            if(mask & 1<<i) continue;

            if((mask & prereq[i])!=prereq[i]) continue; 
            mx_score=max(mx_score,score[i]*pos+topologicalsort((mask | 1<<i),prereq,pos+1,n,score));
        }

        dp[mask]=mx_score;
        return mx_score;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        // DAG
        /*
            indegree of a node 
            so we have a map that keeps changing state
        */

        map<int,int> prereq;
        dp.assign(1<<n,-1);
        for(int i=0;i<edges.size();i++){
            prereq[edges[i][1]]=prereq[edges[i][1]] | (1<<edges[i][0]);
        }

        return topologicalsort(0,prereq,1,n,score);
    }
};
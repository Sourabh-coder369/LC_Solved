class Solution {
public:
    vector<int> dp;
    int n;
    int dfs(string s,int idx){
        if(idx>=s.size()) return 1;

        if(dp[idx]!=-1) return dp[idx];

        if(s[idx]=='0'){
            dp[idx]=0;
            return 0;
        }

        int ans=0;

        ans+=dfs(s,idx+1);
        if(idx<s.size()-1){
            int val=stoi(s.substr(idx,2));
            if(val<27){
                ans+=dfs(s,idx+2);
            }
        }

        dp[idx]=ans;
        return ans;

    }
    int numDecodings(string s) {
        /*
            if its 50 its always impossible to decode.
        */
        n=s.size();
        dp.resize(n,-1);
        dfs(s,0);
        return dp[0];
    }
};
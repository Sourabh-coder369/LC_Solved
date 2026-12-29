class Solution {
public:
    vector<int> dp;
    bool dfs(int player,int mask,int score,int mxInt){
        if (score<=0) {return player==1 ? true:false;}
        bool ans= (player==1);
        if(dp[mask]!=-1){return dp[mask]==1 ? true:false;}
        for(int i=1;i<=mxInt;i++){
            if(mask & (1<<i)) continue;

            if(player){
                ans=ans & dfs((player+1)%2,mask | (1<<i),score-i,mxInt);
            }
            else{
                ans=ans | dfs((player+1)%2,mask | (1<<i),score-i,mxInt);
            }
        }

        dp[mask]=ans ? 1:0;
        return ans;
    }

    bool canIWin(int maxChoosableInteger, int desiredTotal) {
        /*
            does it matter , so he can take any on first,
            so i just simulate it and wait for 
        */

        dp.resize(1<<(maxChoosableInteger+1),-1);
        bool ans=false;
        int mxsum=((maxChoosableInteger)*(maxChoosableInteger+1))/2;
        if(mxsum<desiredTotal){return false;}
        for(int i=1;i<=maxChoosableInteger;i++){
            ans=ans | dfs(1,(1<<i),desiredTotal-i,maxChoosableInteger);
        }

        return ans;
    }
};
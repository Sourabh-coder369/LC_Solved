class Solution {
public:
    int mod=1e9+7;
    vector<vector<int>> dp;
    // prev should be one less than this
    int solve(vector<int>& nums,int i,int prev){
        if(i>=nums.size()) return 1;
        if(dp[i][prev]!=-1) return dp[i][prev];

        long long acc=0;
        if(prev-1<=nums[i] && prev>1){
            acc+=solve(nums,i+1,prev-1);
        }
        if(prev<=nums[i]){
            acc+=solve(nums,i+1,prev);
        }
        if(prev+1<=nums[i]){
            acc+=solve(nums,i+1,prev+1);
        }

        dp[i][prev]=acc%mod;
        return dp[i][prev];
    }

    int countGoodArrays(vector<int>& nums) {
        int n=nums.size();
        dp.resize(n,vector<int>(102,-1));
        long long ans=0;;
        for(int i=1;i<=nums[0];i++){
            ans=(ans+solve(nums,1,i))%mod;
        }

        return ans;
    }
};
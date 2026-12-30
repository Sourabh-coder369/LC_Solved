class Solution {
public:
    map<int,int> mp;
    vector<int> avNums;
    vector<vector<int>> res;
    void mkallcomb(int idx,vector<int> comb){
        if(idx==avNums.size()){
            res.push_back(comb);
            return;
        }
        mkallcomb(idx+1,comb);      
        for(int i=1;i<=mp[avNums[idx]];i++){
            comb.push_back(avNums[idx]);
            mkallcomb(idx+1,comb);
        }
        return;
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        // how i do it???
        for(int num:nums){
            mp[num]++;
            if(mp[num]==1){avNums.push_back(num);}
        }

        sort(avNums.begin(),avNums.end());
        mkallcomb(0,{});
        return res;
    }
};
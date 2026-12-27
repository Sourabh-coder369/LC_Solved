class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for(int a:bulbs){
            mp[a]++;
        }

        vector<int> res;
        for(auto& [k,v]:mp){
            if(v%2){
                res.push_back(k);
            }
        }

        return res;
    }
};
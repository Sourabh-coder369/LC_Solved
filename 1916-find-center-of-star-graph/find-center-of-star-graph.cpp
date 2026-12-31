class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[edges[i][0]]++;
            mp[edges[i][1]]++;
        }

        for(auto& [k,v]:mp){
            if(v>1){
                return k;
            }
        }

        return edges[0][0];
    }
};
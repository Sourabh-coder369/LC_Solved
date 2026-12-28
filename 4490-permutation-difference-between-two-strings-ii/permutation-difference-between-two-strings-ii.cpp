class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        map<char,vector<int>> idx_s;
        map<char,vector<int>> idx_t;

        for(int i=0;i<s.size();i++){
            idx_s[s[i]].push_back(i);
        }

        for(int i=0;i<t.size();i++){
            idx_t[t[i]].push_back(i);
        }

        long long res=0;
        set<char> seen;
        for(char c:s){
            if(!seen.count(c)){
                for(int i=0;i<idx_s[c].size();i++){
                    res+=abs(idx_s[c][i]-idx_t[c][i]);
                }
                seen.insert(c);
            }
            // cout<<res<<endl;
        }

        return res;
    }
};
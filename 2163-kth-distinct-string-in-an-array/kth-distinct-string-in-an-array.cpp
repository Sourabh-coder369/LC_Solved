class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> mp;
        for(string a:arr){
            mp[a]++;
        }

        int cnt=0;
        for(string a:arr){
            if(mp[a]==1){
                cnt++;
                if(cnt==k){
                    return a;
                }
            }
        }

        return "";
    }
};
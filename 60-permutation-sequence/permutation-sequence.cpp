class Solution {
public:
    vector<int> visited;
    vector<int> res;
    int gl=0;
    int dfs(int n,int k){
        bool rnonce=false;
        for(int i=1;i<=n;i++){
            if(visited[i]==0){
                visited[i]=1;
                bool rs=dfs(n,k);
                if(rs){
                    // cout<<i<<endl;
                    res.push_back(i);
                    // cout<<i<<endl;
                    return true;
                }
                visited[i]=0;
                rnonce=true;
            }
        }

        if(!rnonce){
            gl++;
            if(gl==k){
                return true;
            }
        }

        // cout<<gl<<endl;
        return false;
    }
    string getPermutation(int n, int k) {
        visited.resize(n+1,0);
        bool ans=dfs(n,k);
        string s="";
        // cout<<res.size()<<endl;
        // cout<<ans<<endl;
        for(int i=res.size()-1;i>-1;i--){
            s+=to_string(res[i]);
        }

        return s;
    }
};
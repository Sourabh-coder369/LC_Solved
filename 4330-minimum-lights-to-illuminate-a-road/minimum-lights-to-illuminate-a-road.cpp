class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<vector<int>> road;
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                road.push_back({max(0,i-lights[i]),min(n-1,i+lights[i])});
            }
        }
        road.push_back({n,n});
        sort(road.begin(),road.end());
        int lstlight=-1,add_bulbs=0;
        for(int i=0;i<road.size();i++){
            int diff=road[i][0]-lstlight-1;
            cout<<diff<<endl;
            if(diff>0){
                if(diff%3){
                    add_bulbs+=(diff/3);
                    add_bulbs++;
                }
                else{
                    add_bulbs+=(diff/3);
                }
            }

            lstlight=max(lstlight,road[i][1]);
        }

        return add_bulbs;
    }
};
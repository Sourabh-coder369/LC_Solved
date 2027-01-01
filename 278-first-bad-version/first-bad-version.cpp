// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        // for(int i=1;i<=n;i++){
        //     bool res=isBadVersion(i);
        //     cout<<res<<endl;
        //     if(res){
        //         return i;
        //     }
        // }

        long long l=1,r=1LL*n+1;
        while(l<r){
            long long mid=(l+r)/2;
            bool ans=isBadVersion(mid);
            if(ans){
                r=mid;
            }
            else{
                l=mid+1;
            }
        }

        return l;
    }
};
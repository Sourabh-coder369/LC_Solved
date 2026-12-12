class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1=*max_element(nums.begin(),nums.end());
        int max2=INT_MIN;
        int thrid=1e5;
        vector<int> arr;

        sort(nums.begin(),nums.end(),[](int a,int b){
            return abs(a)>abs(b);
        });

        long long twoterms=1LL*nums[0]*nums[1];
        if(twoterms<0){
            return -(twoterms*thrid);
        }
        else{
            return twoterms*thrid;
        }
    }
};
class Solution {
public:
    int t;
    vector<string> res;
    void recursion(string num,int idx,long long addsum,long long prodsum,string ops){
        if(idx==num.size()){
            if(addsum+prodsum==t) res.push_back(ops);
            return;     
        }

        // cout<<addsum+prodsum<<endl;

        for(int l=idx;l<num.size();l++){
            string reqstr=num.substr(idx,l-idx+1);
            if(l>idx && reqstr[0]=='0') continue;
            long long reqnum=stoll(reqstr);
            if(idx==0){
                recursion(num,l+1,addsum,1*reqnum,ops+reqstr); 
            }
            else{
                recursion(num,l+1,addsum,prodsum*reqnum,ops+'*'+reqstr);
                recursion(num,l+1,addsum+prodsum,-reqnum,ops+"-"+reqstr);
                recursion(num,l+1,addsum+prodsum,reqnum,ops+'+'+reqstr); 
            }
        }  
        return;
    }   

    vector<string> addOperators(string num, int target) {
        /*
            ok i got the problem.
            if i use the math then , 3**9,3x3x3,27x27
        */
        t=target;
        string s="";
        recursion(num,0,0,0,s);
        return res;
    }
};
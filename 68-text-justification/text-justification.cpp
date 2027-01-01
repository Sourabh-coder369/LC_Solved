class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        int n=words.size();
        int idx=0;
        vector<string> res;
        while(idx<n){
            string inst="";
            int eidx=idx,len=words[idx].size()+1;
            for(int i=idx+1;i<n;i++){
                if(len+words[i].size()>maxWidth){
                    break;
                }
                len+=words[i].size()+1;
                eidx=i;
            }

            // if(idx==eidx){
            //     int espaces=(maxWidth-len)+1;
            //     string e(espaces,' ');
            //     res.push_back(words[eidx]+e);

            // }

            len--;
            cout<<idx<<" "<<eidx<<" "<<len<<endl;
            if(eidx<n-1 && eidx!=idx){
                int espaces=(maxWidth-len)/(eidx-idx);
                int uespaces=(maxWidth-len)%(eidx-idx);
                cout<<espaces<<" "<<uespaces<<endl;
                for(int i=idx;i<eidx;i++){
                    int es=espaces+1;
                    if(uespaces){es++;uespaces--;}

                    string e(es,' ');
                    string temp=words[i]+e;
                    inst+=temp;
                    
                }

                inst+=words[eidx];
                res.push_back(inst);
            }

            else{
                int espaces=(maxWidth-len);
                for(int i=idx;i<eidx;i++){
                    string temp=words[i]+" ";
                    inst+=temp;
                }

                string e(espaces,' ');
                inst+=words[eidx]+e;
                res.push_back(inst);
            }

            idx=eidx+1;
            cout<<inst.size()<<endl;
        }

        return res;

    }
};
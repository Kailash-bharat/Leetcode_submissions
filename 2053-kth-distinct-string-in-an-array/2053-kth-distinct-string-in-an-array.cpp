class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,bool> rep;
        unordered_map<string,bool> unrep;

        for(auto st:arr){
            int a=0;
            if(unrep.find(st)!=unrep.end()) a=1;
            int b=0;
            if(rep.find(st)!=rep.end()) b=1;

            if(a){
                rep[st]=true;
                unrep.erase(st);
            }
            else if(b){
                continue;
            }
            else{
                unrep[st]=true;
            }
        }

        for(auto st:arr){
            if(unrep.find(st)!=unrep.end()) k--;
            if(k==0) return st;
        }

        return "";
    }
};
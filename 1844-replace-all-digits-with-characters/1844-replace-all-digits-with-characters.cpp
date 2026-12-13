class Solution {
public:
    string replaceDigits(string s) {
        char ch;
        for(int i=0;i<s.size();i++){
            if(i%2==0){
                ch=s[i];
            }
            else{
                string temp="";
                temp+=s[i];
                int k=stoi(temp);
                s[i]=ch+k;
            }
        }
        return s;
    }
};
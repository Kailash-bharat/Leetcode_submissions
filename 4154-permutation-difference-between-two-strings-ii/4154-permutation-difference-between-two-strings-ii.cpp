class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long ans=0;
        int n=s.size();
        vector<vector<int>> v1(26),v2(26);

        for(int i=0;i<n;i++){
            int ind=s[i]-'a';
            v1[ind].push_back(i);
        }

        for(int i=0;i<n;i++){
            int ind=t[i]-'a';
            v2[ind].push_back(i);
        }

        for(int i=0;i<26;i++){
            int sz=v1[i].size();
            for(int j=0;j<sz;j++){
                ans+=1LL*(abs(v1[i][j]-v2[i][j]));
            }
        }

        return ans;
    }
};
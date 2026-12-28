class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> v(n+1);

        for(int i=0;i<n;i++){
            int ele=lights[i];
            if(ele){
                int left,right;
                left=max(0,i-ele);
                right=min(n-1,i+ele);
                v[left]++;
                v[right+1]--;
            }
        }

        // for(auto i:v){
        //     cout << i << " ";
        // }
        // cout << endl;

        for(int i=1;i<n+1;i++){
            v[i]=v[i-1]+v[i];
        }
        v.pop_back();

        // for(auto i:v){
        //     cout << i << " ";
        // }

        int ans=0;
        for(int i=0;i<n;i++){
            int cnt=0;
            if(v[i]==0){
                int j=i;
                for(;j<n;j++){
                    if(v[j]==0) cnt++;
                    else break;
                }
                i=j;
            }
            ans+=(cnt+2)/3;
        }

        return ans;
    }
};
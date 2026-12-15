class Solution {
public:

    int n,m;
    vector<vector<int>> land;
    vector<vector<bool>> dp;

    int di[4]={0,-1,0,1};
    int dj[4]={1,0,-1,0};

    vector<int> dfs(int r, int c){
        dp[r][c]=1;

        vector<vector<int>> v;
        v.push_back({r,c});

        for(int k=0;k<4;k++){
            int nr=r+di[k];
            int nc=c+dj[k];

            if(nr>=0 && nr<n && nc>=0 && nc<m && land[nr][nc]==1 && dp[nr][nc]==0){
                v.push_back(dfs(nr,nc));
            }
        }

        sort(v.begin(),v.end());
        return v.back();
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        this->land=land;
        n=land.size();
        m=land[0].size();
        dp.assign(n,vector<bool>(m));

        vector<vector<int>> ans;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1 && dp[i][j]==0){
                    vector<int> temp = dfs(i,j);
                    ans.push_back({i,j,temp[0],temp[1]});
                }
            }
        }

        return ans;
    }
};
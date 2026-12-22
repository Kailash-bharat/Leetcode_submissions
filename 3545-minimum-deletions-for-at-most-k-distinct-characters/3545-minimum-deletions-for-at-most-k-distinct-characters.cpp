class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        int ans=0;
        priority_queue<int,vector<int>,greater<int>> pq;
        for(auto it:mp){
            pq.push(it.second);
        }
        while(pq.size()>k){
            ans+=pq.top();
            pq.pop();
        }
        return ans;
    }
};
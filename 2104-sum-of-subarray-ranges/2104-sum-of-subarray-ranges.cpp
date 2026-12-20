class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        for(int i=0;i<nums.size()-1;i++){
            int maxi=nums[i], mini=nums[i];
            for(int j=i+1;j<nums.size();j++){
                maxi=max(maxi,nums[j]);
                mini=min(mini,nums[j]);
                ans+=maxi-mini;
            }
        }
        return ans;
    }
};
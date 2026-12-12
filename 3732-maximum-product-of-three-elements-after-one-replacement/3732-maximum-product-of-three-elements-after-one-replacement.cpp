class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        priority_queue<int> pq;
        int n=nums.size();

        for(int i=0;i<n;i++){
            int ele=-abs(nums[i]);
            if(pq.size()<3){
                pq.push(ele);
            }
            else{
                ele=-ele;
                int topy=-pq.top();
                pq.pop();
                pq.push(-max(topy,ele));
            }
        }
        pq.pop();
        long long ans=1LL;
        while(!pq.empty()){
            // cout << pq.top() << endl;
            ans*=-pq.top()*1LL;
            pq.pop();
        }

        return ans*(1e5);
    }
};
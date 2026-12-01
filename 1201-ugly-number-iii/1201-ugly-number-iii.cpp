class Solution {
public:
    int nthUglyNumber(long long n, long long d, long long e, long long f) {
        long long a=(long long)d;
        long long b=(long long)e;
        long long c=(long long)f;

        long long ab=lcm(a,b);
        long long ac=lcm(a,c);
        long long bc=lcm(b,c);

        long long abc=lcm(ab,c);

        long long ans;
        long long l=1LL*0,r=1LL*INT_MAX;
        while(l<=r){
            long long mid=l+(r-l)/2;
            long long cnt=mid/a+mid/b+mid/c-mid/ab-mid/bc-mid/ac+mid/abc;
            if(cnt==n){
                ans=mid;
                r=mid-1;
            }
            else if(cnt>n){
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }

        return (int)ans;
    }
};
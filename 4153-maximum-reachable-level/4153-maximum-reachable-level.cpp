class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int rate;
        if(x<70) rate=fastRate;
        else rate=slowRate;
        cout << t << endl;
        while(1){
            t-=rate;
            if(t<0) break;
            x++;
            cout << t << endl;
            if(x<70) rate=fastRate;
            else rate=slowRate;
        }
        return min(x,100);
    }
};
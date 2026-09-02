class Solution {
public:
    long reverse(int n){
        int s=0,r;
        while(n>0){
            r=n%10;
            s=s*10+r;
            n=n/10;
        }
        return s;
    }
    int mirrorDistance(int n) {
        return abs(n-reverse(n));
    }
};
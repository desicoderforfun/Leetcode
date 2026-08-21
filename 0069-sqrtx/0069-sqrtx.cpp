class Solution {
public:
    int binarysearch(int n){
        int s=0,e=n;
        long long mid= s+ (e-s)/2;
        int ans=0;
        while(s<=e){
            long long sq=mid*mid;

            if(sq==n)
            return mid;

            else if(n<sq){
                e=mid-1;
            }

            else{
            ans=mid;
            s=mid+1;
            }
            mid= s+ (e-s)/2;
        }
        return ans;
    }

    int mySqrt(int x) {
        return binarysearch(x);
    }
};
class Solution {
public:
    int xorOperation(int n, int start) {
        int ele,x=0;
        for(int i=0;i<n;i++){
            ele=start+(2*i);
            x^=ele;
        }
        return x;
    }
};
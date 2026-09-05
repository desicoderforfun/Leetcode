class Solution {
public:
    int minElement(vector<int>& nums) {
        int ans=INT_MAX;
        for(int i:nums){
            int sum=0;
            while(i>0){
                int r=i%10;
                sum +=r;
                i/=10;
            }
            ans=min(ans,sum);
        }
        return ans;
    }
};
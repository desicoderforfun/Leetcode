class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int l=0,c=0,sum=accumulate(nums.begin(),nums.end(),0);
        for(int i=0;i<nums.size()-1;i++){
            l=l+nums[i];
            sum=sum-nums[i];
            if(l%2==0 && sum%2==0){
                c++;
            }
            else if(l%2!=0 && sum%2!=0){
                c++;
            }
        }
        return c;
    }
};
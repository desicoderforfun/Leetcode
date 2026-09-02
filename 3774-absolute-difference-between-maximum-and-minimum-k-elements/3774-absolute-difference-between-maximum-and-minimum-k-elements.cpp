class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int i=0,n=nums.size()-1,sum=0;
        while(k>0){
            sum+=nums[n]-nums[i];
            k--;n--;i++;
        }
        return sum;
    }
};
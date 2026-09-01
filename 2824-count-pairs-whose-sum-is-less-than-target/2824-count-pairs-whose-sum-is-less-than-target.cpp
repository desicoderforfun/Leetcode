class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int c=0,n=nums.size();
        for(int i=0;i<n-1;i++){
            if(nums[i]>target && nums[i]>0){
                break;
            }
            for(int j=i+1;j<n;j++){
                if(nums[i]+nums[j]<target){
                    c++;
                }
            }
        }
        return c;
    }
};
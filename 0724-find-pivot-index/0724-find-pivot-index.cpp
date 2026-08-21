class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int L=0,R=accumulate(nums.begin(),nums.end(),0);
        for(int i=0; i<nums.size() ; i++){
            R=R-nums[i];
            if(L==R){
                return i;
            }
            else{
                L=L+nums[i];
            }
        }
        return -1;
    }
};
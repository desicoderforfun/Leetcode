class Solution {
public:
    void sortColors(vector<int>& nums) {
        int l=0,m=0,h=nums.size()-1;
        while(m<=h){
            while(m<=h && nums[m]==0 && l<=m){
                swap(nums[l],nums[m]);
                l++;m++;
            }
            while(m<=h && nums[m]==2){
                swap(nums[h],nums[m]);
                h--;
            }
            while(m<=h && nums[m]==1){
                m++;
            }
        }
        for(int i=0;i< nums.size(); i++){
            cout<<nums[i];
        }
    }
};
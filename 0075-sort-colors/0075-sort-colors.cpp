class Solution {
public:
    void sortColors(vector<int>& nums) {
        int l=0,m=0,h=nums.size()-1;
        while(m<=h){
            if(nums[m]==0){
                swap(nums[l++],nums[m++]);
                
            }
            else if(nums[m]==2){
                swap(nums[h--],nums[m]);
                
            }
            else{
                nums[m++]==1;
            }
        }
        for(int i=0;i< nums.size(); i++){
            cout<<nums[i];
        }
    }
};
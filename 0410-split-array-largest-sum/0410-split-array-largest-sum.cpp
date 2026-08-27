class Solution {
public:
    bool ispossible(vector<int>& nums, int k,int mid){
        int scount=1;
        int ssum=0;
        for(int i=0;i<nums.size();i++){
            if(ssum+nums[i]<=mid){
                ssum+=nums[i];
            }
            else{
                scount++;
                if(scount>k||nums[i]>mid){
                    return false;
                }
                ssum=nums[i];
            }
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {
        int s=0,sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        int e=sum;
        int mid=s+(e-s)/2;
        int ans=-1;
        while(s<=e){
            if(ispossible(nums,k,mid)){
                ans=mid;
                e=mid-1;
            }
            else{
                s=mid+1;
            }
            mid=s+(e-s)/2;
        }
        return mid;

    }
};
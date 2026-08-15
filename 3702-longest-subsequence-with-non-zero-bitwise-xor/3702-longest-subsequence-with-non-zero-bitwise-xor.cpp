class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int n= nums.size();
        int t_xor=0,c=0;

        for (int &n: nums){
            t_xor = t_xor^n;

            if(n>0){
                c++;
            }
        }

        if(t_xor !=0){
            return n;
        }
        else{
            if(c>0){
                return n-1;
            }
            else{
                return 0;
            }
        }
    }
};
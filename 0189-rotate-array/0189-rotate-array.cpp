class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        deque<int> dq;
        for(int i:nums){
            dq.push_back(i);
        }
        while(k>0){
            int t=dq.back();
            dq.pop_back();
            dq.push_front(t);
            k--;
        }
        for(int i=0;i<nums.size();i++){
            nums[i]=dq[i];
        }
    }
};
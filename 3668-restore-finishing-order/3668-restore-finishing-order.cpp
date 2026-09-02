class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        vector<int> ans;
        for(int i=0;i<order.size();i++){
            int s=0,e=friends.size()-1;
            int mid=s+(e-s)/2;
            while(s<=e){
                if(order[i]==friends[mid]){
                    ans.push_back(order[i]);
                    break;// very important to exit the loop
                }
                else if(order[i]>friends[mid]){
                    s=mid+1;
                }
                else{
                    e=mid-1;
                }
                mid=s+(e-s)/2;
            }
        }
        return ans;
    }
};
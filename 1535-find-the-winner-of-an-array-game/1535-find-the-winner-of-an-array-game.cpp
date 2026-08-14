class Solution {
public:
    int getWinner(vector<int>& arr, int k) {
        int winner=arr[0],count=0;
        int n=arr.size();
        int max_el = *max_element(arr.begin(),arr.end());
        for(int i=1;i<n;i++){
            if (winner<arr[i]){
                winner=arr[i];
                count=1;
            }
            else{
                count++;
            }
            if(count==k){
                return winner;
            }
            if(k>=n||winner==max_el){
                return max_el;
            }
        }
        return winner;
    }
};
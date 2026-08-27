class Solution {
public:
    bool isPossible(vector<int>& position, int m, int mid){
        int mcount=1;
        int lasPos=position[0];
        for(int i=0;i<position.size();i++){
            if(position[i]-lasPos>=mid){
                mcount++;
                if(mcount==m){
                    return true;
                }
                lasPos=position[i];
            }
        }
        return false;
    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int s=0;
        int e=*max_element(position.begin(),position.end());
        int mid=s+(e-s)/2;
        int ans=-1;

        while(s<=e){
            if(isPossible(position,m,mid)){
                ans=mid;
                s=mid+1;
            }
            else{
                e=mid-1;
            }
            mid=s+(e-s)/2;
        }
        return ans;
    }
};
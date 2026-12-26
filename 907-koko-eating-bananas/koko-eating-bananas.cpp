class Solution {
public:
    long long totalhours(int m, vector<int>&piles){
        long long sum = 0;
        for(int i= 0;i<piles.size();i++){
            sum+=(piles[i]+m-1)/m;
        }
        return sum;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(),piles.end());
        int ans = high;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(totalhours(mid,piles)<=h){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return ans;
    }
};
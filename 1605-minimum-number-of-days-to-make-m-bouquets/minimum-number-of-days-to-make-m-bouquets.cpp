class Solution {
public:
    bool Possible(vector<int>& bloomDay,int day,int m,int k){
        int cnt=0;
        int bouquets=0;
        int n=bloomDay.size();
        for(int i=0;i<n;i++){
           if(bloomDay[i]<=day){
              cnt++;
            }
            else{
              bouquets+=(cnt/k);
              cnt=0;
            }
        }
        bouquets+=(cnt/k);
        if(bouquets>=m){
            return true;
        }
        else{
            return false;
        }
    }
    long long minDays(vector<int>& bloomDay, long long m, long long k) {
      long long low=*min_element(bloomDay.begin(),bloomDay.end());
      long long high=*max_element(bloomDay.begin(),bloomDay.end());
      long long n= bloomDay.size();
      if(m*k>n){
            return -1;
        }
      while(low<=high){
        int mid=(low+high)/2;
        if(Possible(bloomDay,mid,m,k)==true){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
      }
      return low;
    }
};
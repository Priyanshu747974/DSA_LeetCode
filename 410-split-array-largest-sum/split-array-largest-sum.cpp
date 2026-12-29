class Solution {
public:
    bool possible(vector<int>& arr,int m,int k){
        int sum=0;
        int cntsub=1;
        int n= arr.size();
        for(int i=0;i<n;i++){
            if(arr[i]>m){
                return false;
            }
            if(sum+arr[i]>m){
                cntsub++;
                sum=arr[i];
            }
            else{
                sum+=arr[i];
            }
        } 
        if(cntsub>k){
            return false;
        } 
        else{
            return true;
        }  
    }
    int splitArray(vector<int>& arr, int k){
         int low = *max_element(arr.begin(), arr.end());
         int high = accumulate(arr.begin(), arr.end(), 0);
         while(low<=high){
            int mid=(low+high)/2;
            if(possible(arr,mid,k)==true){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
         }
         return low;
    }
};
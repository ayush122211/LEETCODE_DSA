class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int mx=INT_MIN;
        double average=0;
         int sum =0;
        int size= nums.size();
        int i =0;
        int j =0;
        while(j<size){
            sum+=nums[j];
             if( j-i+1< k){
                j++;
             }
             else if ( j-i+1==k){
            mx=max(mx,sum);
            sum = sum-nums[i];
            i++;
            j++;
             }
        
        }
        return  (double)mx/k;

        
    }
};
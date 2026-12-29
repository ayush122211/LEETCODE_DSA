class Solution {
public:
    vector<int> minCosts(vector<int>& cost) {
        int n = cost.size();
        vector<int>ans;
      //  int mini=INT_MAX;
        for( int i =n-1;i>=0;i--){
             int mini=INT_MAX;
            for( int  j =i-1;j>=0;j--){
                mini =min(mini,cost[j]);
            } 
            if( mini==INT_MAX){
                ans.push_back(cost[i]);
            }else {
                ans.push_back(min(mini,cost[i]));
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};
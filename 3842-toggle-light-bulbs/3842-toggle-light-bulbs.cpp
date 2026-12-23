class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulb) {
        int n = bulb.size();
        set<int>st;
        vector<int>ans;
        vector<bool>check (100, false);
        for(int i =0;i<n;i++){
            if(check[bulb[i]]==false ){
                check[bulb[i]]= true;
            }else if(check[bulb[i]]==true){
                check[bulb[i]]=false;
            }
        }
         for( int i =0;i<n;i++){
            if(check[bulb[i]]==true){
                st.insert(bulb[i]);

            }
         }
         for(auto it :st){
            ans.push_back(it);
         }
          sort( ans.begin(),ans.end());
         return ans;
        
    }
};
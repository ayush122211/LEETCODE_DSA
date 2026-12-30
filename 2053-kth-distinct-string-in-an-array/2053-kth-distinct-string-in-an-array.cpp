class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans="";
        int count=0;
        unordered_map<string,int>mp;
        for( auto it: arr){
            mp[it]++;
        }
         for( int i =0;i<arr.size();i++){
            if( mp[arr[i]]==1){
                count ++;
            } 
            if( count ==k){   
             return arr[i];
            break;
            }
         }
        return ans ;
    }
};
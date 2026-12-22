class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>count ;
        map<char,int>mp;
        for( auto it : s){
            mp[it]++;
        }
        for( auto it :mp){
            count.push_back(it.second);
        }
        sort(count.begin(),count.end());
        //if( mp.size()-k<=0) return 0;
        int d =0;
        int i=0;
         while(count.size()-i>k){
            d+=count[i];
            i++;
         }
         return d ;
    }
};
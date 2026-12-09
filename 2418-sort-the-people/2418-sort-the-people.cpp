class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<pair<int,string>>bhrmdev;
        for(int i =0;i<names.size();i++){
            bhrmdev.push_back({heights[i],names[i]});

        }
        sort(bhrmdev.begin(),bhrmdev.end(),greater<pair<int,string>>());
        vector<string>ansnames;
        for( auto it : bhrmdev){
            ansnames.push_back(it.second);
        }
     return ansnames;   
    }
};
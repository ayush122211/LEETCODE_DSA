class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string ans;
        ans+=s[0];
        for(int i =1;i<n;i++){
            if(isdigit(s[i])){
                ans+=char(s[i-1]+(s[i]-'0'));

                }else{
                    ans+=s[i];
                }
            }
        return ans;
        
    }
};
class Solution {
public:
 void solve(int open,int closed, string &op,vector<string>&ans){
    if( open==0 && closed==0){
        ans.push_back( op);

    }
     if( open!=0){
        string op1=op;
        op1.push_back('(');
         solve( open -1,closed,op1,ans);
     }
      if( closed>open){
        string op2=op;
        op2.push_back(')');
        solve(open,closed-1,op2,ans);
      }
 }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        int open=n;
        int closed=n;
        string op="";
        solve(open,closed,op,ans);
        return ans;

        
    }
};
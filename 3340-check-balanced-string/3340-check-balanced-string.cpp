class Solution {
public:
    bool isBalanced(string num) {
        if(evensum(num)==oddsum(num)){
            return 1;
        }else{
            return 0;
        } 
    }
    int evensum(string num){
        int n =num.size();
    int esum=0;
    for(int i =0;i<n;i++){
        if(i %2==0) esum+=num[i]-'0';
    }
    return esum ;
    }
    int oddsum( string num){
        int n =num.size();
        int osum =0;
        for(int i =0 ;i<n;i++){
            if(i%2!=0) osum+=num[i]-'0';
        
        }
        return osum ;
    }
};
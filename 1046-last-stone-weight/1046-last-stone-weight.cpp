class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();
     //   if( n ==2) return stones[1];
         priority_queue<int,vector<int>>pq;
         int  result =0;
         for( int i =0;i<stones.size();i++){
            pq.push(stones[i]);

         }
         while ( pq.size()>1){
             int stone =pq.top();
             pq.pop();
             stone-=pq.top();
             pq.pop();
              if ( stone!=0){
                pq.push(stone);
                
              }

         }if( !pq.empty()){
            return pq.top();
         }
         return 0;
        
    }
};
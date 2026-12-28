class Solution {
public:
    int findMin(vector<int>& nums) {
        int minel=INT_MAX;
        for(int i =0;i<nums.size();i++){
            minel=min(minel,nums[i]);
        }
         return minel;
    }
};
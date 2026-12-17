class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        vector<double>averages;
        double sum=0;
        sort(nums.begin(),nums.end());
        int i =0;
        int j =nums.size()-1;
        while(i<j){
            averages.push_back( (nums[i]+nums[j])/2.0);
            i++;
            j--;
        }
        double min_ele=*min_element(averages.begin(),averages.end());
        return min_ele;

        

        
    }
};
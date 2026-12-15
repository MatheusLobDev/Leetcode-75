class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        long long min1 = 2147483648;
        long long min2 = 2147483648;
        for(int i = 0; i < nums.size(); i++){
            if(min1 > nums[i]){
                min1 = nums[i];
            } else if(min1 != nums[i] && min2 > nums[i]){
                min2 = nums[i]; 
            }
            if(nums[i] > min2){
                return true;
            }
        }
        return false;
    }
};

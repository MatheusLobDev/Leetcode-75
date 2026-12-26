class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int first = nums[0];
        long long second = 2147483648;
        long long third = 2147483648;
        if(nums.size()<3){
            return false;
        }
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] > second){
                return true;
            }else if(nums[i] > first){
                second = nums[i];
            }else if(nums[i] < first){
                first = nums[i];
            }
        }
        return false;
    }
};

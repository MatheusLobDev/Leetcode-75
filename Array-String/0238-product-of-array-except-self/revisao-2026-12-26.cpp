class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> mult(nums.size(),1);
        for(int i = 1; i < nums.size(); i++){
            mult[i] = mult[i-1] * nums[i-1];
        }
        int vezes = 1;
        for(int j = nums.size()-1; j >= 0; j--){
            mult[j] = mult[j] * vezes;
            vezes *= nums[j];
        }
        return mult;
    }
};

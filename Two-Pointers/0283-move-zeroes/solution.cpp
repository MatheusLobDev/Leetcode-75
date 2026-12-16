class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int pointer1 = 0;
        int pointer2 = 0;

        while(pointer1 < nums.size() && pointer2 < nums.size()){
            if(nums[pointer1] == 0 && nums[pointer2] != 0 && pointer1 < pointer2){
                swap(nums[pointer1],nums[pointer2]);
                pointer1++;
                pointer2++;
                continue;
            }
            if(nums[pointer1] != 0){
                pointer1++;
            }
            if(nums[pointer2] == 0){
                pointer2++;
            }

            if(pointer1 > pointer2){
                pointer2++;
            }
        }
    }
};

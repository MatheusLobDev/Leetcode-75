class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int actualSub = 0;
        int maxSub = 0;
        int left = 0;
        int delet = 1;
        for(int right = 0; right <nums.size(); right++){
            if(nums[right] == 0 && delet == 0){
                while(delet == 0){
                    if(nums[left] == 0){
                        left++;
                        break; 
                    }else{
                        actualSub--;
                    }
                    left++;
                }
            }else if(nums[right] == 0 && delet == 1){
                delet = 0;
            }else{
                actualSub++;
            }
            maxSub = max(maxSub,actualSub);
        }

        return maxSub == nums.size() ? maxSub-1 : maxSub;
    }
};

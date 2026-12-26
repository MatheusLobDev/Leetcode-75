class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int maxSubarray = 0, left = 0;
        int n = nums.size();
        bool delet = false;
        for(int right = 0; right < n; right++){
            if(nums[right] == 0){
                if(delet == false){
                    delet = true;
                }else{
                    while(delet == true){
                        if(nums[left] == 0){
                            left++;
                            break;
                        }else{
                            left++;
                        }
                    }
                }

            }
            maxSubarray = max(maxSubarray,right-left+1);
        }
        return maxSubarray-1;
    }
};

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int maxArray = 0;
        int actualArray = 0;
        int actualK = k;

        for(int right = 0; right < nums.size(); right++){
            actualArray++;
            if(nums[right] == 0 && actualK > 0){
                actualK--;
            }else if(nums[right] == 0 && actualK == 0 && k > 0){
                while(actualK == 0 && left < right){
                    actualArray--;
                    if(nums[left] == 0){
                        left++;
                        break;
                    }
                    left++;
                }
            }else if(k == 0){
                if(nums[right] == 0){
                    actualArray = 0;
                }
            }
            
            
            maxArray = max(actualArray,maxArray);
        }
        return maxArray;
    }
};

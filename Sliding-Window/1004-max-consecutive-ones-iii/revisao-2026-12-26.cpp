class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l = 0;
        int actualK = k;
        int maxCons = 0;
        int n = nums.size();
        for(int r = 0; r < n; r++){
            if(nums[r] == 0){
                if(actualK > 0){
                    actualK--;
                }else{
                    while(actualK == 0){
                        if(nums[l] == 0){
                            l++;
                            break;
                        }else{
                            l++;
                        }
                    }
                }
            }
            maxCons = max(maxCons,r-l+1);
        }
        return maxCons;
    }
};

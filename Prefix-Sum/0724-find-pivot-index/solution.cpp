class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        int somaTotal = accumulate(nums.begin(),nums.end(),0);
        int somaLeft = 0;
        for(int i = 0; i < n; i++){
            if(somaTotal-somaLeft-nums[i] == somaLeft){
                return i;
            }   
            somaLeft += nums[i];
        }
        return -1;
    }
};

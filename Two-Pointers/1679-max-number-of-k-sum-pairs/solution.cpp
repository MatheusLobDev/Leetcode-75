class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int qnt = 0;
        sort(nums.begin(),nums.end());
        int l = 0; 
        int r = nums.size()-1;

        while(l < r){
            if(nums[l]+nums[r] > k){
                r--;
            }else if(nums[l]+nums[r] < k){
                l++;
            }else{
                l++;
                r--;
                qnt++;
            }
        }
        return qnt;
    }
};

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        vector<int> suffix(n+1,0);
        for(int i = n-1; i >= 0; i--){
            suffix[i] = suffix[i+1] + nums[i];
        }
        vector<int> prefix(n+1,0);
        for(int j = 0; j<n;j++){
            prefix[j+1] = prefix[j] + nums[j];
            if(prefix[j] == suffix[j+1]){
                return j;
            }
        }
        return -1;
    }
};

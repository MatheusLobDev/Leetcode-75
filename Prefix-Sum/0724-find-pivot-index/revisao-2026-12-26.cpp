class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n+1);
        prefix[0] = nums[0];
        for(int i = 1; i < n; i++){
            prefix[i] = prefix[i-1] + nums[i];
        }
        vector<int> sufix(n+1);
        for(int j = n-1; j >= 0; j--){
            sufix[j] = sufix[j+1] + nums[j];
        }

        for(int k = 0; k < n; k++){
            if(sufix[k] == prefix[k]) return k;
        }
        return -1;


    }
};

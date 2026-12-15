class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> esq;
        int mult = 1;
       for(int i = 0; i < nums.size(); i++) {
            esq.push_back(mult);
            mult *= nums[i];
       }
       mult = 1;
       for(int j = esq.size()-1; j >= 0; j--){
        esq[j] *= mult;
        mult *= nums[j];
       }
       return esq;
    }
};

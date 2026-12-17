class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int left = 0;
        int sum = 0;
        int maxSum = -1e9;

        for(int right = 0; right < nums.size(); right++){
            sum+= nums[right];
            if(right-left+1 > k){
                sum -= nums[left];
                left++;

            }if (right-left+1 == k){
                maxSum = max(sum,maxSum);
            }
        }
        return (double)maxSum/k;
    }
};

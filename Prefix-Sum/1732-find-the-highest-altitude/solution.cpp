class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size();
        vector<int>prefix(n+1,0);
        int max = 0;
        for(int i = 0; i < n; i++){
            prefix[i+1] = prefix[i] + gain[i];
            if(prefix[i+1] > max){
                max = prefix[i+1];
            }
        }
        return max;
    }
};

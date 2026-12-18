class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> map1;
        unordered_map<int,int> map2;
        vector<vector<int>> vec(2);
        for(int i = 0; i < nums1.size(); i++){
            map1[nums1[i]]++;
        }
        for(int j = 0; j < nums2.size(); j++){
            map2[nums2[j]]++;
        }
        for(int k = 0; k < nums2.size(); k++){
            if(map1[nums2[k]] == 0){
                vec[1].push_back(nums2[k]);
                map1[nums2[k]]++;
            }
        }

        for(int b = 0; b < nums1.size(); b++){
            if(map2[nums1[b]] == 0){
                vec[0].push_back(nums1[b]);
                map2[nums1[b]]++;
            }
        }
        return vec;
    }
};

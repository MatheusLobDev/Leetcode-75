class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        map<vector<int>,int> map;
        int n = grid[0].size();
        for(int i = 0; i < n; i++){
                map[grid[i]]++;
        }
        int result = 0;
        vector<int> vec;
        for(int j = 0; j < n; j++){
            vec.clear();
            for(int k = 0; k < n; k++){
                vec.push_back(grid[k][j]);
                if(vec.size() == n){
                    result += map[vec];
                }
            }
        }
        return result;
    }
};

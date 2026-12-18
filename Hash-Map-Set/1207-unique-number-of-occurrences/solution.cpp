class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> map;
        int tam = 0;
        for(int i : arr){
            map[i]++;
            
        }
        set<int> s;
        for(auto k : map){
            tam++;
            s.insert(k.second);
        }

        return s.size() == tam ? true : false;
    }
};

class Solution {
public:
    bool closeStrings(string word1, string word2) {
        set<char> s1(word1.begin(),word1.end());
        set<char> s2(word2.begin(),word2.end());

        if(s1.size() != s2.size() || s1 != s2){
            return false;
        }
        multiset<int> s1Freq;
        multiset<int> s2Freq;
    
        unordered_map<int,int> map1;
        unordered_map<int,int> map2;

        for(int i = 0; i < word1.size(); i++){
            map1[word1[i]]++;
        }
        for(int j = 0; j < word2.size(); j++){
            map2[word2[j]]++;
        }

        for(auto x : map1){
            s1Freq.insert(x.second);
        }
        for(auto z : map2){
            s2Freq.insert(z.second);
        }

        if(s1Freq == s2Freq){
            return true;
        }

        return false;
    }
};

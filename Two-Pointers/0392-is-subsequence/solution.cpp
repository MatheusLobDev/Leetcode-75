class Solution {
public:
    bool isSubsequence(string s, string t) {
        int cont = 0;
        if(s == t){
            return true;
        }
        for(int i = 0; i < t.length(); i++){
            if(s[cont] == t[i]){
                cont++;
            }
            if(cont == s.length()){
                return true;
            }
        }
        return false;
    }
};

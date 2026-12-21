class Solution {
public:
    string removeStars(string s) {
        int n = s.length();
        stack<char> t;
        for(int i = 0; i < s.length();i++){
            if(s[i] != '*'){
                t.push(s[i]);
            }else{
                t.pop();
            }
        }
        int m = t.size()-1;
        s.erase(t.size());
        while(t.size() != 0){
            s[m] = t.top();
            m--;
            t.pop();
        }
        return s;
    }
};

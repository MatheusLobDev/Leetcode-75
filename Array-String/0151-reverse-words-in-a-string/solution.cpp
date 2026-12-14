class Solution {
public:
    string reverseWords(string s) {
        int write = 0;
        int n = s.length();
        
        for(int read = 0; read < n; read++){
            if(s[read] == ' '){
                continue;
            }
            if(write > 0 && s[read-1] == ' ' ){
                s[write] = ' ';
                write++;
            }
            s[write] = s[read];
            write++;
        }
        s.resize(write);
        reverse(s.begin(), s.end());
        int lastReverse = 0;
        for(int i = 0; i < s.length();i++){
            if(s[i] == ' '){
                reverse(s.begin()+lastReverse, s.begin()+i);
                lastReverse = i+1;
            }
        }
        reverse(s.begin()+lastReverse,s.end());
        return s;
    }
};

class Solution {
public:
    string reverseWords(string s) {
        vector<string> palavras;
        stringstream ss(s);
        string token;
        while(ss >> token){
            palavras.push_back(token);
        }
        s = "";
        reverse(palavras.begin(),palavras.end());
        for(int i = 0; i < palavras.size(); i++){
            if(i == palavras.size()-1){
                s += palavras[i];
            }else{
                s+= palavras[i] + " ";
            }
        }
        return s;
        
    }
};

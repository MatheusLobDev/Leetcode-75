class Solution {
public:
    int maxVowels(string s, int k) {
        int qntVogais = 0;
        int left = 0;
        string vogais = "aeiou";
        int maxVogais = 0;

        for(int right = 0; right < s.length(); right++){
            if(vogais.find(s[right]) != string::npos){
                qntVogais++;
            }
            if(right-left + 1 > k){
                if(vogais.find(s[left]) != string::npos){
                    qntVogais--;
                }
                left++;
            }
            if(qntVogais == k){
                return qntVogais;
            }
            maxVogais = max(qntVogais,maxVogais);
        }
        return maxVogais;
    }
};

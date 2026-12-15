class Solution {
public:
    int compress(vector<char>& chars) {
        int write = 0;
        int count = 1;
        if(chars.size() == 1){
            return 1;
        }

        for(int i = 1; i < chars.size(); i++){                
            if(chars[i] != chars[i-1]){
                chars[write++] = chars[i-1];
                if(count > 1){
                    for(char digit : to_string(count)){
                        chars[write++] = digit;
                    }
                }
                count = 1;
            }else{
                count++;
            }
        }
        chars[write++] = chars[chars.size()-1];
        if(count > 1){
            for(char digit : to_string(count)){
                chars[write++] = digit;
            }
        }
        return write;
    }
};

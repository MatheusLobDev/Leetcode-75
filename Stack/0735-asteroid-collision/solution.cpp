class Solution {
public:
    vector<int> asteroidCollision(vector<int>& v) {
        stack<int> s;
        int n = v.size();
        for(int i = 0; i < n; i++){
            bool alive = true;
            while(alive && !s.empty() && s.top() > 0 && v[i] < 0){
                if(abs(s.top()) > abs(v[i])){
                    alive = false;
                }else if(abs(s.top()) == abs(v[i])){
                    s.pop();
                    alive = false;
                }else{
                    s.pop();
                }
            }
            if(alive){
                s.push(v[i]);
            }
}
        int m = s.size();
        for(int j = m-1; j>= 0; j--){
            v[j] = s.top();
            s.pop();
        }
        v.resize(m);
        return v;
    }
};

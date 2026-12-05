class Solution {
public:
// repeated
    string resultingString(string s) {
       vector<char>v;
       for(auto &c:s){
        if(v.empty()){
            v.push_back(c);
            continue;
        }
        int d = abs(c - v.back());
        if(d == 1 || d == 25){
            v.pop_back();
        }else{
            v.push_back(c);
        }
       }
       string ans;
       for(auto &c:v)ans.push_back(c);
       return ans;
    }
};
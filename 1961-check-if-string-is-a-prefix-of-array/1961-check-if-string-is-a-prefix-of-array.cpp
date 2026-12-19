class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        for(auto& word : words){
            for(auto& ch : word){
                if(ch != s[i] || i >= s.size()) return false;
                i++;
            }
            if(i == s.size()) return true;
        }
        return false;
        
    }
};
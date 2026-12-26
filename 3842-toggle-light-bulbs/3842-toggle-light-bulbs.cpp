class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        unordered_set<int> s;
        
        for (int b : bulbs) {
            if (s.count(b))
                s.erase(b);
            else
                s.insert(b);
        }
        
        vector<int> result(s.begin(), s.end());
        sort(result.begin(), result.end());
        
        return result;
    }
};

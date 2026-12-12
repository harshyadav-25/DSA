class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long fixed = 100000;
        long long mx1 = 0;
        long long mx2 = 0;
        for(auto x : nums){
            if(abs(x) > mx1){
                mx2 = mx1;
                mx1 = abs(x);
            }else if(abs(x) > mx2){
                mx2 = abs(x);
            }
        }
        return mx1 * mx2 * fixed;
    }
};
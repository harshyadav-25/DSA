class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int slargest = -1;
        for(auto& x : s){
            if(x >= '0' && x <= '9'){
                if(x -'0' > largest){
                    slargest = largest;
                    largest = x - '0';
                }else if(x - '0' > slargest && x - '0' < largest){
                    slargest = x - '0';
                }
            }
        }
        return slargest;
    }
};
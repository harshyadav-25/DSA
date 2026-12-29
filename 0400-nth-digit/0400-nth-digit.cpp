class Solution {
public:
    int findNthDigit(int n) {
        if(n <= 9) return n;
        long long digit = 9;
        long long c = 1;
        long long l = 1;
        while(n > c * digit){
            n -= c * digit;
            digit *= 10;
            l *= 10;
            c++;
        }
        long long num = l + (n - 1) / c;
        long long idx = (n - 1) % c;
        string str = to_string(num);
        return str[idx] - '0';
    }
};
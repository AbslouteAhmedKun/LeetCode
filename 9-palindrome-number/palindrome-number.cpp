class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        long long rev = 0,num = x;
        while (num >= 1) {
            int dig = num % 10;
            rev = rev*10 + dig;
            num /= 10;
        }
        return x == rev;
    }
};
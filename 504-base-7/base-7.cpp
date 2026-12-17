class Solution {
public:
    string convertToBase7(int num) {
        if (num == 0) {return "0";}
        string s,ans;
        if (num < 0) {
            s.push_back('-');
            num = abs(num);
        }
        while (num >= 1) {
            ans.push_back('0' + num % 7);
            num /= 7;
        }
        reverse(ans.begin(),ans.end());
        return s + ans;
    }
};
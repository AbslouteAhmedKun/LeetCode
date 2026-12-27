class Solution {
public:
    vector<int> ans;
    vector<int> plusOne(vector<int>& digits) {
        int carry = 1;
        for (int i = digits.size() - 1; i >= 0; i--) {
            if (digits[i] == 9 && carry == 1) ans.push_back(0);
            else {
                ans.push_back(digits[i] + carry);
                carry = 0;
            }
        }
        if (carry == 1) ans.push_back(1);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
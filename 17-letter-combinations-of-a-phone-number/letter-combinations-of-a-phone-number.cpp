class Solution {
public:
    vector<string> ans;
    string mp[10] = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    void rec(string &digits, int size, string str) {
        if (size == digits.size()) {
            ans.push_back(str);
            return;
        }
        string letter = mp[digits[size] - '0'];
        for (auto l : letter) {
            str.push_back(l);
            rec(digits,size + 1,str);
            str.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        rec(digits, 0, "");
        return ans;
    }
};
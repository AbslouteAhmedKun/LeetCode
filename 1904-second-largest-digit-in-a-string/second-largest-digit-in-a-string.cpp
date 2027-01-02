class Solution {
public:
    int secondHighest(string s) {
        vector<pair<int, int>> freq;
        for (int d = 0; d < 10; d++)
            freq.push_back({d, 0});
        for (char c : s)
            if (isdigit(c))
                freq[c - '0'].second++;
        sort(freq.rbegin(), freq.rend());
        int found = 0;
        for (auto [digit, count] : freq)
            if (count > 0 && ++found == 2)
                return digit;

        return -1;
    }
};
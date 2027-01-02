class Solution {
public:
    bool isHappy(int n) {
        vector<int> seen;
        return solve(n, seen);
    }
private:
    bool solve(int n, vector<int>& seen) {
        if (n == 1) return true;
        auto it = lower_bound(seen.begin(), seen.end(), n);
        if (it != seen.end() && *it == n) return false;
        seen.insert(it, n);
        int sum = 0;
        for (; n > 0; n /= 10)
            sum += (n % 10) * (n % 10);
        return solve(sum, seen);
    }
};;
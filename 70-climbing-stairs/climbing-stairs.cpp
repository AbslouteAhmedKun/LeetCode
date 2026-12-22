class Solution {
public:
    int climbStairs(int n) {
        vector<int> memo(n + 1, 0);
        return rec(0, n, memo);
    }
    int rec(int i, int n, vector<int>& memo) {
        if (i > n) return 0;
        if (i == n) return 1;
        if (memo[i] != 0) return memo[i];
        return memo[i] = rec(i + 1, n, memo) + rec(i + 2, n, memo);
    }
};
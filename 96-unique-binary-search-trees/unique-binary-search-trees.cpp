class Solution {
public:
    int numTrees(int n) {
        if (n <= 1) return 1;
        int total = 0;
        for (int r = 1; r <= n; r++)
            total += numTrees(r - 1) * numTrees(n - r);
        return total;
    }
};
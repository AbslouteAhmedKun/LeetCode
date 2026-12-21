class Solution {
public:
    vector<vector<int>> mat;
    vector<vector<int>> generate(int numRows) {
        rec(0, 0, numRows);
        return mat;
    }
    void rec(int i, int j, int n) {
        if (i == n) return;
        if (j == 0) mat.push_back(vector<int>(i + 1));
        if (j == 0 || j == i) mat[i][j] = 1;
        else mat[i][j] = mat[i-1][j-1] + mat[i-1][j];
        if (j == i) rec(i + 1, 0, n);
        else rec(i, j + 1, n);
    }
};
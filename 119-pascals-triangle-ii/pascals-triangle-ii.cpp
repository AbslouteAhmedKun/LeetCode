class Solution {
public:
    vector<vector<int>> mat;
    vector<int> getRow(int rowIndex) {
        rec(0,0,rowIndex);
        return mat[rowIndex];
    }
    void rec(int i,int j,int row) {
        if (i > row) return;
        if (j == 0) mat.push_back(vector<int>(i + 1));
        if (j == 0 || j == i) mat[i][j] = 1;
        else mat[i][j] = mat[i-1][j] + mat[i-1][j-1];
        if (i == j) rec(i+1,0,row);
        else rec(i,j+1,row);
    }
};
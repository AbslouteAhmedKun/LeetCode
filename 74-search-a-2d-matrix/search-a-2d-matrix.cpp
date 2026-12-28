class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int u = 0, d = matrix.size() - 1;
        int l = 0, r = matrix[0].size() - 1;
        while (u <= d) {
            int mid = u + (d - u) / 2;
            if (target < matrix[mid][0])
                d = mid - 1;
            else if (target > matrix[mid][r])
                u = mid + 1;
            else {
                u = mid;
                break;
            }
        }
        if (u > d) return false;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (target < matrix[u][mid]) r = mid - 1;
            else if (target > matrix[u][mid]) l = mid + 1;
            else return true;
        }

        return false;
    }
};
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n = nums.size();
        vector<bool> visited(n, false);
        for (int i = 0; i < n; i++) {
            if (visited[i]) continue;
            bool found = false;
            for (int j = i + 1; j < n; j++) {
                if (!visited[j] && nums[j] == nums[i]) {
                    visited[i] = visited[j] = true;
                    found = true;
                    break;
                }
            }
            if (!found) return nums[i];
        }
        return -1;
    }
};
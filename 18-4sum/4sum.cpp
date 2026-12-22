class Solution {
    using ll = long long;
    vector<vector<int>> ans;
    vector<int> cur;
    void backTrack(vector<int>& nums, int i, int k, long long target) {
        if (k == 0) {
            if (target == 0) ans.push_back(cur);
            return;
        }
        int n = nums.size();
        if (n - i < k) return;
        if ((ll)nums[i] * k > target) return;
        if ((ll)nums[n - 1] * k < target) return;
        cur.push_back(nums[i]);
        backTrack(nums, i + 1, k - 1, target - nums[i]);
        cur.pop_back();
        int j = i + 1;
        while (j < n && nums[j] == nums[i]) j++;
        backTrack(nums, j, k, target);
    }
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        backTrack(nums, 0, 4, target);
        return ans;
    }
};
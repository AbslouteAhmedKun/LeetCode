class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        vector<int> ans;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            unordered_set<int> left, right;
            for (int j = 0; j <= i; j++)
                left.insert(nums[j]);
            for (int j = i + 1; j < n; j++)
                right.insert(nums[j]);
            ans.push_back(left.size() - right.size());
        }
        return ans;
    }
};
class Solution {
public:
    unordered_map<int,int> freq;
    vector<int> ans;
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        for (auto i : nums1) {
            freq[i]++;
        }
        for (auto i : nums2) {
            if (freq[i] > 0) {
                ans.push_back(i);
                freq[i]--;
            }
        }
        return ans;
    }
};

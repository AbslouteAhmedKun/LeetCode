class Solution {
public:
    vector<int> maxPref;
    vector<int> maxSuff;
    int solve(int n,vector<int>& height) {
        maxPref[0] = height[0];
        for (int i=1;i<n;i++) maxPref[i] = max(maxPref[i - 1], height[i]);
        maxSuff[n-1] = height[n-1];
        for (int i=n-2;i>=0;i--) maxSuff[i] = max(maxSuff[i + 1], height[i]);
        int water = 0;
        for (int i = 0; i < n; i++) water += (min(maxPref[i],maxSuff[i]) - height[i]);
        return water;
    }
    int trap(vector<int>& height) {
        maxPref.resize(height.size());
        maxSuff.resize(height.size());
        return solve(height.size(),height);
    }
};
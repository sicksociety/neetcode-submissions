class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int> window;
        for (int i = 0; i < nums.size(); i++) {
            if (i > k) window.erase(nums[i - k - 1]);          // drop the value that's too far back
            if (!window.insert(nums[i]).second) return true;   // already in window
        }
        return false;
    }
};
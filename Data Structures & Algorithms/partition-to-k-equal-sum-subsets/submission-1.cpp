class Solution {
public:
    bool solve(vector<int>& nums, vector<bool>& vis,
               int k, int sum, int target, int start) {

        if (k == 1) return true;

        if (sum == target) {
            return solve(nums, vis, k - 1, 0, target, 0);
        }

        for (int i = start; i < nums.size(); i++) {

            if (vis[i]) continue;

            if (sum + nums[i] > target) continue;

            vis[i] = true;

            if (solve(nums, vis, k, sum + nums[i], target, i + 1)) {
                return true;
            }

            vis[i] = false;
        }

        return false;
    }

    bool canPartitionKSubsets(vector<int>& nums, int k) {

        int sum = accumulate(nums.begin(), nums.end(), 0);

        if (sum % k != 0) return false;

        int target = sum / k;

        sort(nums.rbegin(), nums.rend());

        if (nums[0] > target) return false;

        vector<bool> vis(nums.size(), false);

        return solve(nums, vis, k, 0, target, 0);
    }
};
class Solution {
public:
    bool solve(vector<int>& nums, int index, int target,
               vector<vector<int>>& dp) {
        if (target == 0) {
            return true;
        }

        if (index == nums.size()) {
            return false;
        }

        if (dp[index][target] != -1) {
            return dp[index][target];
        }

        bool pick = false;
        if (nums[index] <= target) {
            pick = solve(nums, index + 1, target - nums[index], dp);
        }

        bool notpick = solve(nums, index + 1, target, dp);

        dp[index][target] = pick || notpick;
        return dp[index][target];
    }

    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum = sum + nums[i];
        }

        if (sum % 2 != 0) {
            return false;
        }

        int target = sum / 2;
        vector<vector<int>> dp(nums.size(), vector<int>(target + 1, -1));
        return solve(nums, 0, target, dp);
    }
};
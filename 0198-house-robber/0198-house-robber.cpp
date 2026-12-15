// class Solution {
// public:
//     int rob(vector<int>& nums) {
//         vector<int> dp(nums.size()+1,-1);//dp of -1 means, the state of dp is not yet calculated
//         return solve(nums,0,dp);
//     }

//     int solve(vector<int>& nums,int idx, vector<int>&dp){
//         if(idx >= nums.size()) return 0;
//         if(dp[idx]!= -1)return dp[idx];
//         int robCur = nums[idx] + solve(nums,idx+2,dp);
//         int skipCur = solve(nums,idx+1,dp);
//         return max(robCurzza,skipCur);
//     }
// };

class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> dp(nums.size(), -1);
        return solve(nums, 0, dp);
    }

    int solve(vector<int>& nums, int idx, vector<int>& dp) {
        if (idx >= nums.size()) return 0;

        if (dp[idx] != -1) return dp[idx];

        int robCur = nums[idx] + solve(nums, idx + 2, dp);
        int skipCur = solve(nums, idx + 1, dp);

        return dp[idx] = max(robCur, skipCur);
    }
};
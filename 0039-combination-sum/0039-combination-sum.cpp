
class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<int> diary;
        vector<vector<int>> res;

        fun(candidates, candidates.size(), 0, diary, 0, res, target);

        return res;
    }

    void fun(vector<int>& a, int n, int idx,
             vector<int>& diary, int sum,
             vector<vector<int>>& res, int target) {

        // Base case
        if (sum == target) {
            res.push_back(diary);
            return;
        }

        if (idx >= n || sum > target) {
            return;
        }

        // Choice 1: Not pick
        fun(a, n, idx + 1, diary, sum, res, target);

        // Choice 2: Pick
        if (sum + a[idx] <= target) {

            diary.push_back(a[idx]);

            fun(a, n, idx, diary, sum + a[idx], res, target);

            // Backtracking
            diary.pop_back();
        }
    }
};

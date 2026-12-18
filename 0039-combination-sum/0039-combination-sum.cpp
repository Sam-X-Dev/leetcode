
class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> diary;
        vector<vector<int>> res;

        solve(0, 0, diary, res, target, candidates);

        return res;
    }

    void solve(int idx, int sum, vector<int>& diary,
               vector<vector<int>>& res, int target,
               vector<int>& candidates) {

        if (sum == target) {
            res.push_back(diary);
            return;
        }

        if (idx >= candidates.size() || sum > target) {
            return;
        }

        diary.push_back(candidates[idx]);// Pick 

        solve(idx, sum + candidates[idx], diary, res, target, candidates);

        diary.pop_back();// Backtrack

        solve(idx + 1, sum, diary, res, target, candidates);//dont pick
    }
};

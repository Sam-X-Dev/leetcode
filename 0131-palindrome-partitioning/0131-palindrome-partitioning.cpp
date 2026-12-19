
class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<string> diary;
        vector<vector<string>> res;

        solve(0, s, diary, res);

        return res;
    }

    void solve(int idx, string &s, vector<string> &diary,
               vector<vector<string>> &res) {

        if (idx == s.size()) {
            res.push_back(diary);
            return;
        }

        for (int end = idx; end < s.size(); end++) {

            string sub = s.substr(idx, end - idx + 1);
            if (isPalindrome(sub)) {

                diary.push_back(sub);

                solve(end + 1, s, diary, res);

                // Backtrack
                diary.pop_back();
            }
        }
    }

    bool isPalindrome(string &s) {
        int left = 0;
        int right = s.size() - 1;

        while (left < right) {
            if (s[left] != s[right]) {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }
};

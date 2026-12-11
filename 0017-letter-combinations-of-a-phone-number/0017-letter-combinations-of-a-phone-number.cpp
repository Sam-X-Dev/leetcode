class Solution {
public:
    vector<string> letterCombinations(string digits) {
        unordered_map<char,string> um;
        um['2'] = "abc";
        um['3'] = "def";
        um['4'] = "ghi";
        um['5'] = "jkl";
        um['6'] = "mno";
        um['7'] = "pqrs";
        um['8'] = "tuv";
        um['9'] = "wxyz";
        vector<string> ans;
        string diary = "";
        solve(digits,digits.length(),0,diary,ans,um);

        return ans;
    }

    void solve(string &s, int n,int idx,string diary, vector<string> &ans,unordered_map<char,string> &um){
        if(idx == n){
            ans.push_back(diary);
            return;
        }

        string choice = um[s[idx]];

        for(int j = 0; j<choice.size();j++){
            diary.push_back(choice[j]);
            solve(s,n,idx+1,diary,ans,um);
            diary.pop_back();
        }

        return;
    }
};
class Solution {
public:
    void solve(int index, string digits, string &path, vector<string> &ans, vector<string> &mp) {
        if (index == digits.length()) {
            ans.push_back(path);
            return;
        }

        string letters = mp[digits[index] - '0'];

        for (char ch : letters) {
            path.push_back(ch);

            solve(index + 1, digits, path, ans, mp);

            path.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};

        vector<string> mp = {
            "", "", "abc", "def", "ghi", "jkl",
            "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> ans;
        string path = "";

        solve(0, digits, path, ans, mp);

        return ans;
    }
};
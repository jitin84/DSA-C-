class Solution {
public:
    unordered_map<string, vector<string>> mp;
    vector<vector<string>> ans;

    void dfs(string word, string beginWord, vector<string>& path) {
        if (word == beginWord) {
            vector<string> temp = path;
            reverse(temp.begin(), temp.end());
            ans.push_back(temp);
            return;
        }

        for (string parent : mp[word]) {
            path.push_back(parent);
            dfs(parent, beginWord, path);
            path.pop_back();
        }
    }

    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        mp.clear();
        ans.clear();

        unordered_set<string> st(wordList.begin(), wordList.end());
        if (!st.count(endWord)) return {};

        queue<string> q;
        q.push(beginWord);

        unordered_set<string> vis;
        vis.insert(beginWord);

        bool found = false;

        while (!q.empty() && !found) {
            int n = q.size();
            unordered_set<string> used;

            while (n--) {
                string word = q.front();
                q.pop();

                string s = word;

                for (int i = 0; i < s.size(); i++) {
                    char old = s[i];

                    for (char c = 'a'; c <= 'z'; c++) {
                        if (c == old) continue;

                        s[i] = c;

                        if (st.count(s) && !vis.count(s)) {
                            mp[s].push_back(word);
                            used.insert(s);

                            if (s == endWord)
                                found = true;
                        }
                    }

                    s[i] = old;
                }
            }

            for (string w : used) {
                q.push(w);
                vis.insert(w);
            }
        }

        if (!found) return {};

        vector<string> path = {endWord};
        dfs(endWord, beginWord, path);

        return ans;
    }
};
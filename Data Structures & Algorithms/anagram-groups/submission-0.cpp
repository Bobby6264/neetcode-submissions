class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;

        unordered_map<string, vector<string>> mp;

        for (string &str : strs) {
            vector<int> hash(26, 0);

            for (char c : str) {
                hash[c - 'a']++;
            }

            string key;

            for (int x : hash) {
                key += to_string(x) + "#";
            }

            mp[key].push_back(str);
        }

        for (auto &[key, values] : mp) {
            ans.push_back(values);
        }

        return ans;
    }
};
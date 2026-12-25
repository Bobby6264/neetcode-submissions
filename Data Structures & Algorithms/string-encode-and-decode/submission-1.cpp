#include <bits/stdc++.h>
using namespace std;

class Solution {
   public:
    string encode(vector<string>& strs) {
        int n = strs.size();
        string ans = "";

        for (int i = 0; i < n; i++) {
            string s = strs[i];
            int l = s.length();

            ans += to_string(l);
            ans += "#";
            ans += s;
        }

        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;

        for (int i = 0; i < s.length();) {
            int j = i;

            // Find the delimiter
            while (j < s.length() && s[j] != '#') {
                j++;
            }

            // Prevent out-of-bounds access
            if (j >= s.length()) break;

            // Extract length
            int l = stoi(s.substr(i, j - i));

            // Extract original string
            string str = s.substr(j + 1, l);

            ans.push_back(str);

            // Move to the next encoded string
            i = j + 1 + l;
        }

        return ans;
    }
};
class Solution {
   public:
    string longestCommonPrefix(vector<string>& strs) {
        string str = strs[0];
        for (int i = 1; i < strs.size(); i++) {
            string curstr = strs[i];
            string newpref = "";
            for (int i = 0; i < min(str.length(), curstr.length()); i++) {
                if (str[i] == curstr[i]) {
                    newpref += curstr[i];
                } else {
                    break;
                }
            }
            str = newpref;
        }
        return str;
    }
};
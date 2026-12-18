class Solution {
private:
    tuple<int, int, bool> ispalin(string s) {
        int n = s.length();
        int i = 0, j = n - 1;

        while (i < j) {
            if (s[i] != s[j]) {
                return make_tuple(i, j, false);
            }
            i++;
            j--;
        }

        return make_tuple(-1, -1, true);
    }

public:
    bool validPalindrome(string s) {
        string ss = "";
        int n = s.length();

        for (int i = 0; i < n; i++) {
            if (isalnum(s[i])) {
                ss += s[i];
            }
        }

        transform(ss.begin(), ss.end(), ss.begin(), ::tolower);

        n = ss.length();
        auto t = ispalin(ss);

        if (get<2>(t) == true) {
            return true;
        } else {
            int a = get<0>(t);
            int b = get<1>(t);

            string s1 = "", s2 = "";

            for (int i = 0; i < n; i++) {
                if (i != a && i != b) {
                    s1 += ss[i];
                    s2 += ss[i];
                } else if (i == a) {
                    s2 += ss[i];
                } else {
                    s1 += ss[i];
                }
            }

            auto t1 = ispalin(s1);
            auto t2 = ispalin(s2);

            if (get<2>(t1) || get<2>(t2)) {
                return true;
            } else {
                return false;
            }
        }
    }
};
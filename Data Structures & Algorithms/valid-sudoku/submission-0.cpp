
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        map<int, set<int>> rows;
        map<int, set<int>> cols;
        map<pair<int, int>, set<int>> box;

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                char ch = board[i][j];

                if (ch == '.') continue;

                int num = ch - '0';

                // Check row
                if (rows[i].find(num) != rows[i].end()) {
                    return false;
                }

                // Check column
                if (cols[j].find(num) != cols[j].end()) {
                    return false;
                }

                // Check 3x3 box
                pair<int, int> key = {i / 3, j / 3};

                if (box[key].find(num) != box[key].end()) {
                    return false;
                }

                // Insert number into all three sets
                rows[i].insert(num);
                cols[j].insert(num);
                box[key].insert(num);
            }
        }

        return true;
    }
};

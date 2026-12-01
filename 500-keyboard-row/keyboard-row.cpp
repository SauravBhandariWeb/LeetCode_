class Solution {
public:
    void fillset(set<char>& row, string str) {
        for (char c : str)
            row.insert(tolower(c));
    }
    vector<string> findWords(vector<string>& words) {
        set<char> row1; // "qwertyuiop"
        set<char> row2; //"asdfghjkl"
        set<char> row3; // "zxcvbnm"
        fillset(row1, "qwertyuiop");
        fillset(row2, "asdfghjkl");
        fillset(row3, "zxcvbnm");

        vector<string> ans;

        for (string str : words) {
            int counterA = 0;
            int counterB = 0;
            int counterC = 0;
            for (char c : str) {
                if (row1.count(tolower(c)))
                    counterA++;
                if (row2.count(tolower(c)))
                    counterB++;
                if (row3.count(tolower(c)))
                    counterC++;
            }
            if (counterA == str.size()) {
                ans.push_back(str);
            }
            if (counterB == str.size()) {
                ans.push_back(str);
            }
            if (counterC == str.size()) {
                ans.push_back(str);
            }
        }
        return ans;
    }
};
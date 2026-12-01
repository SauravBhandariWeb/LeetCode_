class Solution {
public:
    void fillset(set<char>& row, string str) {
        for (char c : str)
            row.insert(c);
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
            for (char& c : str) {

                char ch=tolower(c);

                if (row1.count(ch))  counterA++;

                else if(row2.count(ch))  counterB++;
                
                else counterC++;
            }
            if (counterA == str.size() || counterB == str.size() ||
                counterC == str.size()) {
                ans.push_back(str);
            }
        }
        return ans;
    }
};
class Solution {
public:
    string reverseOnlyLetters(string s) {

        string newstr;

        for (char c : s) {
            if (isalpha(c))
                newstr += c;
        }

        reverse(newstr.begin(), newstr.end());

        string ans;
        int i = 0;
        for (char c : s) {
            if (isalpha(c)) {
                ans += newstr[i];
                i++;
            } else
                ans += c;
        }
        return ans;
    }
};
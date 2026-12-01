class Solution {
public:
    string reverseVowels(string s) {
        string helper = "aeiou";
        int i = 0, j = s.length();
        while (i <= j) {
            char c1 = tolower(s[i]);
            char c2 = tolower(s[j]);
            if (helper.find(c1) != string::npos &&
                helper.find(c2) != string::npos) {
                swap(s[i], s[j]);
                i++;
                j--;
            } else if (helper.find(c1) == string::npos) {
                i++;
            }else j--;
        }
        return s;
    }
};
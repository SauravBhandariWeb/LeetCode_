class Solution {
public:
    string reverseWords(string s) {
        string newstr;
        string str;
        stringstream ss(s);
        while (ss >> str) {
            reverse(str.begin(), str.end());
            newstr += str;
            newstr += ' ';
        }
        newstr.pop_back();
        return newstr;
    }
};
class Solution {
public:
    int lengthOfLastWord(string s) {
        stringstream sk(s);
        string temp;
        string ans;
        while (sk >> temp) { // extract each words into sk who make words
           ans = temp;
        }
    return ans.length();
    }
};
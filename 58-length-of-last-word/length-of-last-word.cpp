class Solution {
public:
    int lengthOfLastWord(string s) {
        stringstream sk(s);
        string str;
        string ans = "";
        while(sk >> str) {
            ans = str;
        }
        return ans.size();
    }
};
class Solution {
public:
    string reverseByType(string s) {
        stack<char> charonly;
        stack<char> notachar;
        for (char c : s) {
            if (isalpha(c)) {
                charonly.push(c);
            } else
                notachar.push(c);
        }
        string ans = "";
        for (char c : s) {
            if (isalpha(c)) {
                ans += charonly.top();
                charonly.pop();
            }else {
                    ans += notachar.top();
                    notachar.pop();
            }
        }
        return ans;
    }
};
class Solution {
public:
    string replaceDigits(string s) {
        string ans;
        for (char c:s) {
            if(isdigit(c)){
            char ch = ans.back();
            int i = c-'0';
            while(i--)ch++;
            ans+=ch;
            }
            else ans+=c;
        }
    return ans;
    }
};
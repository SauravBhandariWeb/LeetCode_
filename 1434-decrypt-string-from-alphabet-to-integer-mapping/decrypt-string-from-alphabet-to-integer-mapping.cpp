class Solution {
public:
    string freqAlphabets(string s) {
 

        map<string, char> m1;

       int num = 1;

        for (char c = 'a'; c <= 'z'; c++) {
            string str = to_string(num);
            if (c <= 'i') {
                m1[str] = c;
            } else {
                m1[str+"#"] = c;
            }
            num++;
        }

       

        int n = s.length();

        string ans = "";

        int jump = 0;

        while (jump < n) { // 0<

            if (jump + 2 < n && s[jump + 2] == '#') {
                string str = s.substr(jump, 3);
                ans += m1[str];
                jump += 3;
            } else {
                string str = string(1, s[jump]);
                ans += m1[str];
                jump++;
            }
        }

        return ans;
    }
};
class Solution {
public:
    int countSeniors(vector<string>& details) {
        int ans = 0;
        for (string str : details) {
            char s1 = str[11];
            char s2 = str[12];
            string ele = "";
            ele+=s1;
            ele+=s2;
            if(stoi(ele)>60)ans++;
        }
    return ans;
    }
};
class Solution {
public:
    int countSeniors(vector<string>& details) {
        int ans = 0;
        for (string str : details) {
            int ele =stoi(str.substr(11,2));
            if(ele>60)ans++;
        }
    return ans;
    }
};
class Solution {
public:
    string helper(int n) {
        string str;
        while (n) {
            str.insert(str.begin(), n % 2 == 0 ? '0' : '1');
            n /= 2;
        }
        return str;
    }
    bool hasAlternatingBits(int n) {
        string str = helper(n);
        int i = 1;
        bool flag = true;
        while (i<str.size()) {
            str[i-1]==str[i]? flag = false:flag;
            i++;
        }
        return flag;
    }
};
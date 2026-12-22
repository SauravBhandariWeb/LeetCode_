class Solution {
public:
    int maximum69Number(int num) {
        int ans = num;
        
        for (int i = 0; i <to_string(num).size(); i++) {
            string str = to_string(num);
            if (str[i] - '0' == 9) {
                str[i] = '6';
                ans = max(ans, stoi(str));
            } else {
                    str[i] = '9';
                    ans = max(ans, stoi(str));
                }
            }
            return ans;
        }
    };
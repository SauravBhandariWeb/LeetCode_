class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int ans = 0;
        string str = "";
        for (int x : nums) {
            str += to_string(x);
        }
        // check digit count into the str;
        for (char c : str) 
        c-'0'==digit?ans++:0;

        return ans;
    }
};
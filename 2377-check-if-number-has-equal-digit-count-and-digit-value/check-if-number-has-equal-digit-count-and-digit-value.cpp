class Solution {
public:
    bool digitCount(string num) {

        unordered_map<char, int> m;

        for (char c : num) m[c]++;

        for (int i = 0; i < num.size(); i++) {
            char c = i + '0';
            if (m[c] != num[i] - '0')   return false;
        }
        return true;
    }
};
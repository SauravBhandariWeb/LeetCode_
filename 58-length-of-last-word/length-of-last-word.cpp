class Solution {
public:
    int lengthOfLastWord(string s) {
        stringstream sk(s);
        string temp;
        vector<string>nums(1);
        while (sk >> temp) { // extract each words into sk who make words
           nums[0] = temp;
        }
    return nums[0].length();
    }
};
class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {

        unordered_set<int> s(nums.begin(), nums.end());
        while (s.count(original)) { // 12 yes
            original *= 2;          // 24
        }
        return original;
    }
};
class Solution {
public:
    int i = 0, x = 0, y = 0;
    bool canAliceWin(vector<int>& nums) {
        if (i > nums.size()-1) return x != y;
        else if (10 > nums[i]) // 2 digit sum
            x += nums[i];
        else 
            y += nums[i];
            i++;
            return canAliceWin(nums);
    }
};
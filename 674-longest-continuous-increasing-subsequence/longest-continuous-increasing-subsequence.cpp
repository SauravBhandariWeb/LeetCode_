class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {

        int ans = INT_MIN;
        int n = nums.size();
        int j = 0;
        
        while (j++<n) {
            int counter = 1;
            for (int i = j; i < n; i++) {
                if (nums[i-1] < nums[i])counter++;
                else   break;
            }
            ans = max(counter,ans);
        }

        return ans;

    } // 3
};
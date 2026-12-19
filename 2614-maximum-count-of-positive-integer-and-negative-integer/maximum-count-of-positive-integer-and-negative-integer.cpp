class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int negativeCount = 0;
        int positiveCount = 0;
        int ans = 0;
        for (int x : nums) {
            if (x == 0)  continue;
            if (x < 0) {
                negativeCount++;
            } else {
                positiveCount++;
            }
            ans = max(max(negativeCount, positiveCount), ans);
        }
      
        return ans;
    }
};
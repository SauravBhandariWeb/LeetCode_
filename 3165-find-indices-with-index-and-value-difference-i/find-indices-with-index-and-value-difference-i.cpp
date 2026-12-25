class Solution {
public:
    vector<int> findIndices(vector<int>& nums, int indexDifference,
                            int valueDifference) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                bool cond1 = abs(nums[i] - nums[j]) >= valueDifference;
                bool cond2=abs(i - j) >= indexDifference;
                if(cond1&&cond2)return {i,j};
            }
        }
        return {-1,-1};
    }
};
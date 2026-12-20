class Solution {
public:
    int countMajoritySubarrays(vector<int>& nums, int target) {
        int ans = 0;
        for (int i = 0; i < nums.size(); i++) {
            int check = 0;
            for (int j = i; j < nums.size(); j++) {

                if (nums[j] == target) {
                    check++;
                }
                int len = j-i+1;
                if(2*check>len) ans++;
            }
        }
        return ans;
    }
};
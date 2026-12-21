class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        
        int n = nums.size();
        
        long long ans = 0; // 2

        for (int i = 0; i < n; i++) {
            int mn = nums[i], mx = nums[i];
            for (int j = i; j < n; j++) {
                if(i==j) continue;
                ans+=max(nums[j], mx);
                ans-=min(nums[j], mn);
                mn=min(mn,nums[j]);
                mx=max(nums[j], mx);
            }
        }
        return ans;
    }
};
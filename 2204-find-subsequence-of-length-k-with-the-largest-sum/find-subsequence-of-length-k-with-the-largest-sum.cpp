class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        
        unordered_map<int,int>m;
        
        vector<int> ans;
        // fill priority queue with nums
        
        priority_queue<int> p(nums.begin(), nums.end());

        int n = k;

        while (n--) {
            int ele = p.top();
            m[ele]++;
            p.pop();
        }

        n = k;
        for (int x : nums) {
            if (m[x] && n > 0) {
                ans.push_back(x);
                m[x]--;
                n--;
            }
        }
        return ans;
    }
};
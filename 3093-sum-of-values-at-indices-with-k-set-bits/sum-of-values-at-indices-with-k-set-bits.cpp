class Solution {
public:
    int helper(int n,int k) {

        int counter=0;

        while (n) {
            if (n % 2 == 1)  counter++;
            n /= 2;
        }
        return counter==k;
    }
    int sumIndicesWithKSetBits(vector<int>& nums, int k) {
        
        int ans = 0;
        
        for (int i=0;i<nums.size();i++) {
            if(helper(i,k)) ans+=nums[i];
        }
        return ans;
    }
};
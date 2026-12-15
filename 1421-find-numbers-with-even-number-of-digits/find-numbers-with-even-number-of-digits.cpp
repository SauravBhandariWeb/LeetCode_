class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int ans=0;
        for(int x:nums)
        (to_string(x).size()%2==0)? ans++:0;
        return ans;
    }
};
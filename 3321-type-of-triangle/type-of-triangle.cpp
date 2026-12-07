class Solution {
public:
    string triangleType(vector<int>& nums) {

        int a = nums[0];
        int b = nums[1];
        int c = nums[2];

        if(a+b<=c || b+c <= a || c+a<=b) return  "none";

        unordered_map<int, int> m;

        for (int x : nums)   m[x]++;

        for (int x : nums) {
            if (m[x] == 3)
                return "equilateral";
            else if (m[x] == 2)
                return "isosceles";
        }

 
        return"scalene";;
    }
};
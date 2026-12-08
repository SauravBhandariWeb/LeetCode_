class Solution {
public:
    int numberOfSteps(int num) {
        int ans = 0;
        while (num >= 1) {
            if(num%2==0)num/=2;
            else num--;
            ans++;
        }
        return ans;
    }
};
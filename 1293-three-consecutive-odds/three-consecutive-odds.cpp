class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        int threeodd = 0;
        for (int x : arr) {
            x=x%2!=0?threeodd++:threeodd=0;
            if (threeodd == 3) return true;
        }
        return false;
    }
};
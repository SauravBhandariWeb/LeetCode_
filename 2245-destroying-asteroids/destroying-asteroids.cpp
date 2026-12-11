class Solution {
public:
    bool asteroidsDestroyed(int mass, vector<int>& asteroids) {

        sort(asteroids.begin(), asteroids.end());
        long long check = mass;
        for (int x : asteroids) {
            if (check < x)
                return false;
            // if mass destroy the asteroid mass then add asteroid mass  into
            // the mass
            else   check  += x ;
        }
        return true;
    }
};
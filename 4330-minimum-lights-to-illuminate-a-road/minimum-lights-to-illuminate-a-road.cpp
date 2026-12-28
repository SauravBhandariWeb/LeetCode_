
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Step 1: Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Step 2: Greedily place additional bulbs
        int ans = 0;
        int coverage = 0;

        for (int i = 0; i < n; i++) {
            coverage += diff[i];

            if (coverage == 0) {
                ans++;

                // New bulb covers i, i+1, i+2
                coverage++;
                diff[min(i + 3, n)]--;
            }
        }

        return ans;
    }
};

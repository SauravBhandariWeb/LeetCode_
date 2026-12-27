class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // pu unique
        map<int, int> m;
        for (int x : bulbs)m[x]++;
        
        vector<int> ans;

        for (auto [value, freq] : m) {
            if (freq % 2 != 0)
                ans.push_back(value);
        }
        return ans;
    }
};
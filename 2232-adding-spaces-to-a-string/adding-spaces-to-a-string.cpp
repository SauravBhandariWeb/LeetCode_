class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {

        spaces.insert(spaces.begin(), 0);
        
        string ans = "";
        for (int i = 1; i < spaces.size(); i++) {
            ans += s.substr(spaces[i - 1], spaces[i] - spaces[i - 1])+" ";
        }
        ans+= s.substr(spaces.back());
        return ans;
    }
};
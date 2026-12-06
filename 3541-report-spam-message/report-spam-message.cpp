class Solution {
public:
    bool reportSpam(vector<string>& message, vector<string>& bannedWords) {

        unordered_map<string, int> m;

        for (string str : bannedWords)  m[str]++;
        
        int counter = 0;
        
        for (string str : message) {
            if (m.count(str)) counter++;
            if (counter >= 2)   return true;
        }

        return false;;
    }
};
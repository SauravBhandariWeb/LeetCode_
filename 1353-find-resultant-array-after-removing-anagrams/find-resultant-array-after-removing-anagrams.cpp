class Solution {
public:
    bool helper(vector<string>& ans, string str) {
        string newstr = ans.back();

        sort(newstr.begin(), newstr.end());

        sort(str.begin(), str.end());

        return str == newstr;

    }
    vector<string> removeAnagrams(vector<string>& words) {
        
        vector<string>ans;
        
        ans.push_back(words[0]);
        
        for (int i = 1; i < words.size(); i++) {
            int ele = helper(ans,words[i]);
            if(!ele){
                ans.push_back(words[i]);
            }
        }
        return ans;
    }
};
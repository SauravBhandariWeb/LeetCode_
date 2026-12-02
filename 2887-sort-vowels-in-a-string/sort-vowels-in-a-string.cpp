class Solution {
public:
    string sortVowels(string s) {
        string vowels;
        for (char c : s) {
             char ch = tolower(c);
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels += c;
            }
        }
        // sort the vowels
        sort(vowels.begin(), vowels.end());
        
        string ans;

        int i=0;
        for (char c : s) {
            char ch = tolower(c);
            if  (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')  {
                ans+=vowels[i++];
            }else{
                ans+=c;
            }
        }
        return ans;
    }
};
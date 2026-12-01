class Solution {
public:
 
    vector<string> findWords(vector<string>& words) {
          
        string row1= "qwertyuiop";
        string row2= "asdfghjkl";
    
        vector<string> ans;

        for (string str : words) {
            int counterA = 0;
            int counterB = 0;
            int counterC = 0;
            for (char& c : str) {

                char ch=tolower(c);

                if (row1.find(ch)!=string::npos)  counterA++;

                else if(row2.find(ch)!=string::npos)  counterB++;

                else counterC++;
            }
            if (counterA == str.size() || counterB == str.size() ||
                counterC == str.size()) {
                ans.push_back(str);
            }
        }
        return ans;
    }
};
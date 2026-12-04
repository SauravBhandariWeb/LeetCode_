class Solution {
public:
    int percentageLetter(string s, char letter) {
        
        int counter=0;
        
        for (char c : s) {
            if(letter==c)counter++;
        }

        int n=s.length();
  
        return (double(counter)/n) * 100;

    }
};
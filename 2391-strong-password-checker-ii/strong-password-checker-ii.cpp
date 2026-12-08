class Solution {
public:
    bool strongPasswordCheckerII(string password) {
        
        if (password.size() < 8)  return false;
        
        bool upperCase = false;
        bool lowerCase = false;
        bool digit = false;
        bool speacialCharacters = false;
        int n = password.size();
        
        for (int i = 0; i < n; i++) {
            if (i > 0 && password[i - 1] == password[i]) {
                return false;
            }
            if (isdigit(password[i])) {
                digit = true;
            }
            if (isupper(password[i])) {
                upperCase = true;
            }
            if (islower(password[i])) {
                lowerCase = true;
            }
            if (string("!@#$%^&*()-+").find(password[i])!=string::npos) {
                speacialCharacters = true;
            }
        }
        return upperCase && lowerCase && digit && speacialCharacters;
    }
};
class Solution {
public:
    bool isCircularSentence(string sentence) {
        stringstream ss(sentence);
        string str;
        char c = ' ';
        while (ss >> str) {
            if (c == ' ') {
                c = str.back(); // e
            } else {
                if (c == str.front() && c != ' ') {
                    c = str.back(); // update // s
                } else {
                    return false;
                }
            }
        }
        return c==sentence.front();
    }
};
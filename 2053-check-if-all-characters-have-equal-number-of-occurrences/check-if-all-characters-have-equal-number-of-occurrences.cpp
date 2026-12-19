class Solution {
public:
    bool areOccurrencesEqual(string s) {
        set<char>st;
        unordered_map<char,int>m;
        for(char c:s)m[c]++;
        for(char c:s){
          st.insert(m[c]);
        }
    return st.size()==1;
    }
};
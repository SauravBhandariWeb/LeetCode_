class Solution {
public:
    int countKeyChanges(string s) {
       
        int ans=0;
        
        for(int i=1;i<s.length();i++){
            char c1=tolower(s[i]);
            char c2=tolower(s[i-1]);
            if(c1!=c2)ans++;
        }
        return ans;
    }
};
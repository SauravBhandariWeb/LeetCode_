class Solution {
public:
    int countPoints(string rings) {
        unordered_map<int,unordered_set<char>>mp;
        for(int i=0;i<rings.size();i+=2){
            char c=rings[i];
            int digit=rings[i+1];
            mp[digit].insert(c);
        }
        int counter=0;
        for(auto it:mp){
            it.second.size()==3? counter++:0;
        }
    return counter;
    }
};
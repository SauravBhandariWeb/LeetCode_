class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        unordered_map<int,int> m;
        priority_queue<pair<int,int>>p;
        for (int x : arr)  m[x]++;
        for(auto [value,freq]:m)p.push({freq,value});
        return p.top().second;
    }
};
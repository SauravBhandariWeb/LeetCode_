class Solution {
public:
    int thirdMax(vector<int>& nums) {
        priority_queue<int> p;
        
        set<int>s(nums.begin(),nums.end());

        for (int x : s)  p.push(x);

        if (s.size() == 2){
            auto it = *s.begin();
            s.erase(it);
            return max(it,*s.begin());
        }

        for (int i = 0; i < 2; i++) {
            p.pop(); // 3
        }
        return p.top();
    }
};
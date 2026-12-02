class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {

        unordered_map<int, string> m;

        priority_queue<int> p; // store the highest number

        int i = 4;

        for (int x : score) {
            p.push(x);
        }
        vector<string> v;

        if (p.size() > 2) {
            m[p.top()] = "Gold Medal";
            p.pop();

            m[p.top()] = "Silver Medal";
            p.pop();

            m[p.top()] = "Bronze Medal";
            p.pop();

            while (!p.empty()) {
                m[p.top()] = to_string(i);
                p.pop();
                i++;
            }

            for (int x : score) {
                string ele = m[x];
                v.push_back(ele);
            }
        } else if (p.size() == 2) {

            m[p.top()] = "Gold Medal";
            p.pop();

            m[p.top()] = "Silver Medal";
            p.pop();

            while (!p.empty()) {
                m[p.top()] = to_string(i);
                p.pop();
                i++;
            }

            for (int x : score) {
                string ele = m[x];
                v.push_back(ele);
            }
        } else {
            if (score.size() == 1) return {"Gold Medal"};
        }
        return v;
    }
};
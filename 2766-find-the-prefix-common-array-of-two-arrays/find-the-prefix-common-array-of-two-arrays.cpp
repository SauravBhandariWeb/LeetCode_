class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        unordered_set<int> s;
        vector<int> ans;
     
        for (int i = 0; i < A.size(); i++) {
            int counter = 0;
            s.insert(A[i]);
            for (int j = 0; j <= i; j++) {
                if (s.count(B[j]))  counter++;
            }
            ans.push_back(counter);
        }
        return ans;
    }
};

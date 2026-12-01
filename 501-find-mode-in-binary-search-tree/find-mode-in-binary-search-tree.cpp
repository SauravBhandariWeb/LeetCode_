void helper(unordered_map<int, int>& m, TreeNode* root) {
    if (!root)
        return;
    m[root->val]++;
    helper(m, root->left);
    helper(m, root->right);
}
class Solution {
public:
    vector<int> findMode(TreeNode* root) {
        unordered_map<int, int> m;
        vector<int> ans;
        helper(m, root);
        int fre = INT_MIN;
        for (auto [value, freq] : m) {
            fre = max(fre, freq);
        }
        for(auto [value,freq]:m){
            if(fre==freq)ans.push_back(value);
        }
        return ans;
    }
};
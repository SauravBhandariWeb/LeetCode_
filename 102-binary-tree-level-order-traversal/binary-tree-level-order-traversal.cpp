class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {

        vector<vector<int>> ans;

        if (!root) return ans;

        queue<TreeNode*> q;

        q.push(root);

        while (!q.empty()) {
            int n = q.size(); // 1

            vector<int> check;

            for (int i = 0; i < n; i++) { // 0<1

                TreeNode* curr = q.front();

                check.push_back(curr->val);
          
                q.pop();

                if (curr->left) {
                    q.push(curr->left);
                }

                if (curr->right) {
                    q.push(curr->right);
                }

            }
            ans.push_back(check);
        }
        return ans;
    }
};
class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> ans;   // 0
        
        if(!root) return ans;// ans is a 0 
    
        queue<TreeNode*> q;   //null
        
        q.push(root);         // 3
        
        while (!q.empty()) {  //2
            
            int n = q.size(); // 2

            double sum = 0; // 0

            for (int i = 0; i < n; i++) { // 0<2
               TreeNode* curr = q.front(); // 9
                sum += q.front()->val;    // 9+20
                q.pop();                  ///0         2

                if (curr->left) { // 0
                    q.push(curr->left);
                }

                if (curr->right) { // 15,9
                    q.push(curr->right);
                }
            }
            ans.push_back(sum / n); // 3...
        }
        return ans;
    } // 3.0000,
};

// 3 9 20
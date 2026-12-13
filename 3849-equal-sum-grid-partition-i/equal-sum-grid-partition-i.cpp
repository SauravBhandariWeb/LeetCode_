class Solution {
public:
    bool canPartitionGrid(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        long long total = 0;
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                total += grid[i][j]; //
            }
        }

        // check in the  row

        long long ele = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                ele += grid[i][j]; //
            }
            if (ele == total - ele)   return true;
        }

        // check in the columns
        
        ele=0;

        for (int j = 0; j < n; j++) {
            
            for (int i = 0; i < m; i++) {
                ele += grid[i][j]; //
            }
            if (ele == total - ele)  return true;

        }

        return false;
    }
};
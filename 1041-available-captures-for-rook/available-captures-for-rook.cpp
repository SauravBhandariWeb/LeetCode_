class Solution {
public:
    int numRookCaptures(vector<vector<char>>& board) {

        int n = board.size();
        int rXplace = 0;
        int rCplace = 0;
        int counter = 0;

        // find the rook
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == 'R') {
                    rXplace = i;
                    rCplace = j;
                    break;
                }
            }
        }

        // +right move . row same and col change
        for (int j = rCplace + 1; j < n; j++) {
            if (board[rXplace][j] == 'p') {
                counter++;
                break;
            }

            if (board[rXplace][j] == 'B')
                break;
        }

        // +up move. col same and row change

        for (int j = rXplace - 1; j >= 0; j--) {

            if (board[j][rCplace] == 'p') {
                counter++;
                break;
            }

            if (board[j][rCplace] == 'B')
                break;
        }

        // down, col same and row change

        for (int j = rXplace + 1; j < n; j++) {

            if (board[j][rCplace] == 'p') {
                counter++;
                break;
            }

            if (board[j][rCplace] == 'B')
                break;
        }

        // move to the left side row same and col change

        for (int j = rCplace - 1; j >= 0; j--) {
            if (board[rXplace][j] == 'p') {
                counter++;
                break;
            }

            if (board[rXplace][j] == 'B')  break;
        }
        return counter;
    }
};
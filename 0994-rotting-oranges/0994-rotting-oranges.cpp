
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> q;
        int fresh = 0;
        int time = 0;

        int x[4] = {-1, 1, 0, 0};
        int y[4] = {0, 0, -1, 1};

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 2) { // checking rotton or not
                    q.push({i, j});
                    grid[i][j] = -2;
                }
                else if(grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        while(!q.empty() && fresh > 0) {
            int s = q.size();
            time++;

            while(s--) {
                pair<int, int> p = q.front();
                q.pop();

                int r = p.first;
                int c = p.second;

                for(int k = 0; k < 4; k++) {
                    int row = r + x[k];
                    int col = c + y[k];

                    if(valid(row, col, m, n) && grid[row][col] == 1) {
                        q.push({row, col}); //push the new row,col
                        grid[row][col] = -2;
                        fresh--;
                    }
                }
            }
        }

        if(fresh > 0) return -1;
        return time;
    }

    bool valid(int i, int j, int m, int n) {
        if(i < 0 || i >= m || j < 0 || j >= n) {
            return false;
        }
        return true;
    }
};

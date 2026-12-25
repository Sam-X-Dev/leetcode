class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int x[4] = {-1,1,0,0};
        int y[4] = {0,0,-1,1};
        int m = grid.size();
        int n = grid[0].size();
        int res = 0;
        int i,j;
        vector<vector<bool>> vis(m, vector<bool>(n, false));

        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(grid[i][j] == '1' && vis[i][j] == false){
                    dfs(grid,m,n,i,j,vis,x,y);
                    res++;
                }
            }
        }

        return res;

    }

    void dfs(vector<vector<char>> &grid, int m, int n,int i , int j,vector<vector<bool>> &vis, int x[], int y[]){
        vis[i][j] = true;

        for(int k = 0; k<4; k++){
            int row = i+x[k];
            int col = j+y[k];
            if(valid(row,col,m,n) && grid[row][col] == '1' && vis[row][col] == false){
                dfs(grid, m, n, row, col, vis, x, y);
            }
        }
        return;

    }

    bool valid(int i, int j, int m, int n){
         if(i<0 || i>=m || j<0 || j>=n){
            return false;
        } return true;
    }    
};

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int res = 0;

        vector<bool> vis(n, false);

        for(int i = 0; i < n; i++) {
            if(vis[i] == false) {
                dfs(isConnected, i, n, vis);
                res++;
            }
        }

        return res;
    }

    void dfs(vector<vector<int>>& isConnected, int Node,
             int n, vector<bool>& vis) {

        vis[Node] = true;

        for(int j = 0; j < n; j++) {
            if(isConnected[Node][j] == 1 && vis[j] == false) {
                dfs(isConnected, j, n, vis);
            }
        }

        return;
    }
};

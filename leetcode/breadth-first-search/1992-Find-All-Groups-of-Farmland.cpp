class Solution {
private:
    void dfs(int i, int j, int& r1, int& c1, int& r2, int& c2, int m, int n, vector<vector<int>>& grid){
        if(i < 0 || i >= m || j < 0 || j >= n || grid[i][j] == 0){
            return ;
        }

        grid[i][j] = 0; //Mark visited

        r1 = min(r1, i);
        c1 = min(c1, j);
        r2 = max(r2, i);
        c2 = max(c2, j);

        dfs(i+1, j, r1, c1, r2, c2, m, n, grid);
        dfs(i, j+1, r1, c1, r2, c2, m, n, grid);
        dfs(i, j-1, r1, c1, r2, c2, m, n, grid);
        dfs(i-1, j, r1, c1, r2, c2, m, n, grid);
    }

public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(land[i][j] == 1){
                    int r1 = i, c1 = j; //Minimum row and column
                    int r2 = i, c2 = j; //Maximum row and column

                    dfs(i, j, r1, c1, r2, c2, m, n, land);
                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }

        return ans;
    }
};
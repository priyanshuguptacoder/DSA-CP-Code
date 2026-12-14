class Solution {
private:
    int count(vector<vector<int>>& grid, int st, int end, int step){
        int m = grid.size();
        int n = grid[0].size();

        vector<int> prev(n, 0), curr(n, 0);
        int ans = 0;

        for(int i=st; i!=end; i+=step){
            fill(curr.begin(), curr.end(), 0);

            for(int j=0; j<n; j++){
                if(grid[i][j] == 0){
                    continue;
                }

                int l = (j > 0 ? prev[j-1] : 0);
                int mid = prev[j];
                int r = (j + 1< n ? prev[j+1] : 0);

                curr[j] = 1 + min({l, mid, r});
                ans += curr[j] - 1;
            }

            prev = curr;
        }

        return ans;
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();

        int up = count(grid, m-1, -1, -1);
        int down = count(grid, 0, m, 1);

        return up + down;
    }
};
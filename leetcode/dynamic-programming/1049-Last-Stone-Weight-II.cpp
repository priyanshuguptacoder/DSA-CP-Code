class Solution {
private:
    int solve(vector<int>& stones, int idx, vector<vector<int>>& dp, int sum){
        if(idx >= stones.size() || sum == 0){
            return 0;
        }

        if(dp[idx][sum] != -1){
            return dp[idx][sum];
        }

        int take = 0;
        if(stones[idx] <= sum){
            take = stones[idx] + solve(stones, idx+1, dp, sum - stones[idx]);
        }

        int notTake = solve(stones, idx+1, dp, sum);
        return dp[idx][sum] = max(take, notTake);
    }

public:
    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size();
        int sum = accumulate(stones.begin(), stones.end(), 0);
        
        vector<vector<int>> dp(n, vector<int> (sum/2+1, -1));
        int ans = solve(stones, 0, dp, sum/2);

        return sum - 2 * ans;
    }
};
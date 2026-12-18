class Solution {
public:
    typedef long long ll;
    int n;
    ll memo[1001];

    ll solve(int l, int k, vector<ll>& prefNum, vector<ll>& prefCost) {
        if(l == n) return 0;

        if(memo[l] != -1) return memo[l];

        ll best = LLONG_MAX;
        ll before = (l > 0) ? prefCost[l-1] : 0;
        ll rem = prefCost[n-1] - before;

        for(int r = l; r < n; r++) {
            ll sum = prefCost[r] - before;
            ll curr = prefNum[r] * sum + k * rem;

            best = min(best, curr + solve(r+1, k, prefNum, prefCost));
        }

        return memo[l] = best;
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();

        vector<ll> prefNum(n), prefCost(n);
        prefNum[0] = nums[0];
        prefCost[0] = cost[0];

        for(int i = 1; i < n; i++) {
            prefNum[i] = prefNum[i-1] + nums[i];
            prefCost[i] = prefCost[i-1] + cost[i];
        }

        memset(memo, -1, sizeof(memo));
        return solve(0, k, prefNum, prefCost);
    }
};
class Solution {
public:
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        long long NEG = -(1LL << 60);
        
        vector<vector<long long>> dp(3, vector<long long> (2, NEG)); //Here dp[state][k] where Maximum score when end in state and have stayed for k consecutive length
        for(int s=0; s<3; s++){ //Pheli wali step me penality nahi lag rahi hai
            dp[s][1] = events[0][s];
        }

        for(int i=1; i<n; i++){
            long long best[3] = {NEG, NEG, NEG}; //Best score ending in each length
            for(int s=0; s<3; s++){
                for(int k=1; k<(int)dp[s].size(); k++){
                    best[s] = max(best[s], dp[s][k]);
                }
            }

            vector<vector<long long>> ndp(3, vector<long long> (i+2, NEG)); //Dp for current time step
            for(int curr=0; curr<3; curr++){
                for(int prev=0; prev<3; prev++){ //Switch from another state
                    if(prev == curr){
                        continue;
                    }

                    long long val = best[prev] - transitionCost[prev][curr] + events[i][curr];
                    ndp[curr][1] = max(ndp[curr][1], val);
                }

                for(int k=1; k<=i; k++){ //Stay in same state
                    long long val = dp[curr][k] + events[i][curr] - 1LL * decay[curr] * k;
                    ndp[curr][k+1] = max(ndp[curr][k+1], val);
                }
            }

            dp = ndp;
        }

        long long ans = NEG;
        for(int s=0; s<3; s++){
            for(int k=1; k<(int)dp[s].size(); k++){
                ans = max(ans, dp[s][k]);
            }
        }

        return ans;
    }
};
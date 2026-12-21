class Solution {
    vector<vector<unordered_map<int, bool>>> dp; //dp[i][j][diff] = true or false

private:
    bool solve(int i, int j, int diff, string& s1, string& s2){
        int n = s1.size(), m = s2.size();

        if(i == n && j == m){
            return diff == 0;
        }

        if(dp[i][j].count(diff)){
            return dp[i][j][diff];
        }

        bool ans = false;
        int num = 0;
        for(int k=i; k<n && k<i+3; k++){ //Process digits from s1 and i+3 because continous their is 3 digits possible
            if(!isdigit(s1[k])){
                break;
            }

            num = num * 10 + (s1[k] - '0');
            if(solve(k+1, j, diff+num, s1, s2)){
                return dp[i][j][diff] = true;
            }
        }

        num = 0;
        for(int k=j; k<m && k<j+3; k++){ //Process digit from s2
            if(!isdigit(s2[k])){
                break;
            }

            num = num * 10 + (s2[k] - '0');
            if(solve(i, k+1, diff-num, s1, s2)){
                return dp[i][j][diff] = true;
            }
        }

        if(diff == 0 && i < n && j < m && isalpha(s1[i]) && isalpha(s2[j])){ //Match letter when both are balanced
            if(s1[i] == s2[j]){
                ans = solve(i+1, j+1, 0, s1, s2);
            }
        }
        else if(diff > 0 && j < m && isalpha(s2[j])){ //S1 has extra characters
            ans = solve(i, j+1, diff-1, s1, s2);
        }
        else if(diff < 0 && i < n && isalpha(s1[i])){ //S2 has extra characters
            ans = solve(i+1, j, diff+1, s1, s2);
        }

        return dp[i][j][diff] = ans;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        dp.resize(s1.size()+1, vector<unordered_map<int, bool>> (s2.size() + 1));

        return solve(0, 0, 0, s1, s2);
    }
};
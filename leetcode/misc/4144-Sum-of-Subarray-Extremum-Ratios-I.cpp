class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();

        double ans = 0;
        for(int i=0; i<n; i++){
        int mini = INT_MAX, maxi = INT_MIN;
            for(int j=i; j<n; j++){
                mini = min(mini, nums[j]);
                maxi = max(maxi, nums[j]);

                ans += ((double)maxi / (double)mini);
            }
        }

        return ans;
    }
};
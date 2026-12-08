class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> pref(n), suff(n);
        pref[0] = nums[0];
        suff[n-1] = nums[n-1];
        for(int i=1; i<n; i++){
            pref[i] = pref[i-1] + nums[i];
        }

        for(int i=n-2; i>=0; i--){
            suff[i] = suff[i+1] + nums[i];
        }

        int mini = INT_MAX, idx = -1;
        for(int i=0; i<n; i++){
            int prev = (pref[i]) / (i+1);
            int next = 0;
            if(i != n-1){
                next = (suff[i+1]) / (n - i - 1);
            }

            int diff = abs(next - prev);
            if(mini > diff){
                mini = diff;
                idx = i;
            }
        }

        return idx;
    }
};
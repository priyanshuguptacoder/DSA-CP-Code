class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        int cnt = 1;
        for(int i=1; i<n; i++){
            if(nums[i] == nums[i-1]){
                cnt++;
            }
            else{
                sum += 1LL * cnt * (cnt + 1) / 2;
                cnt = 1;
            }
        }

        sum += 1LL * cnt * (cnt + 1) / 2;
        return sum;
    }
};
class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        unordered_map<int, int> mp;

        for(int r=0; r<n; r++){
            mp[nums[r]]++;

            if(mp[nums[r]] > 1){
                cnt++;
            }
        }

        return cnt;
    }
};
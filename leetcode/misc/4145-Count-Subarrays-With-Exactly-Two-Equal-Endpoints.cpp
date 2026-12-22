class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        unordered_set<int> st;

        for(int num : nums){
            if(st.count(num)){
                ans += 1;
            }
            st.insert(num);
        }

        return ans;
    }
};
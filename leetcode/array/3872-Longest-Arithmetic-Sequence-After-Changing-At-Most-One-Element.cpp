class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1), right(n, 1);

        for(int i=1; i<n; i++){
            left[i] = (i >= 2 && nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) ? left[i-1] + 1 : 2;
        }

        for(int i=n-2; i>=0; i--){
            right[i] = (i <= n - 3 && nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) ? right[i+1] + 1 : 2;
        }

        int best = *max_element(left.begin(), left.end());
        for(int i=0; i<n; i++){
            if(i >= 1){ //Extend Left
                best = max(best, left[i-1] + 1);
            }
            if(i <= n - 2){ //Extend right
                best = max(best, right[i+1] + 1);
            }

            if(i >= 1 && i <= n - 2 && (nums[i+1] - nums[i-1]) % 2 == 0){ //Connect left and right
                int d = (nums[i+1] - nums[i-1]) / 2;
                int l = (i >= 2 && nums[i-1] - nums[i-2] == d) ? left[i-1] : 1;

                int r = (i <= n - 3 && nums[i+2] - nums[i+1] == d) ? right[i+1] : 1;
                best = max(best, l + 1 + r);
            }
        }

        return min(best, n);
    }
};
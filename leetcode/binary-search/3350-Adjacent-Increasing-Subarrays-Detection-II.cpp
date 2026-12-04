class Solution {
public:
    int maxIncreasingSubarrays(vector<int>& arr) {
        int n = arr.size();
        vector<int> inc(n, 1), dec(n, 1);

        for(int i=1; i<n; i++){
            if(arr[i] > arr[i-1]){
                inc[i] = inc[i-1] + 1;
            }
        }

        for(int i=n-2; i>=0; i--){
            if(arr[i] < arr[i+1]){
                dec[i] = dec[i+1] + 1;
            }
        }

        int ans = 0;
        for(int i=0; i<n-1; i++){
            ans = max(ans, min(inc[i], dec[i+1]));
        }

        return ans;
    }
};
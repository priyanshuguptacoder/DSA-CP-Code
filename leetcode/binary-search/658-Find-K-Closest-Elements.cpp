class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n = arr.size();

        int right = lower_bound(arr.begin(), arr.end(), x) - arr.begin();
        if(right < n && arr[right] == x){
            right++;
        }

        int left = right - 1;
        vector<int> ans;
        while(k--){
            if(left < 0){
                ans.push_back(arr[right++]);
            }
            else if(right >= n){
                ans.push_back(arr[left--]);
            }
            else if(abs(arr[left] - x) <= abs(arr[right] - x)){
                ans.push_back(arr[left--]);
            }
            else{
                ans.push_back(arr[right++]);
            }
        }
        
        sort(ans.begin(), ans.end());
        return ans;
    }
};
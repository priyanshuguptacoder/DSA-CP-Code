class Solution {
public:
    int longestWPI(vector<int>& hours) {
        int n = hours.size();
        unordered_map<int, int> mp;

        int sum = 0, ans = 0;
        for(int i=0; i<n; i++){
            sum += (hours[i] > 8 ? +1 : -1); //Tiring day +1 and non-tiring day -1

            if(sum > 0){ //Take entire subarray from 0 to i
                ans = max(ans, i + 1);
            }
            else{
                if(mp.find(sum - 1) != mp.end()){ //Find an earlier prefix sum smallet then current sum
                    ans = max(ans, i - mp[sum - 1]);
                }
            }

            if(mp.find(sum) == mp.end()){
                mp[sum] = i;
            }
        }

        return ans;
    }
};
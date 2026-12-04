class Solution {
public:
    vector<int> divisibilityArray(string word, int m) {
        int n = word.size();
        vector<int> pref(n, 0);
        
        long long rem = 0;
        for(int i=0; i<n; i++){
            rem = (rem * 10 + word[i] - '0') % m;
            if(rem == 0){
                pref[i] = 1;
            }
            else{
                pref[i] = 0;
            }
        }
        
        return pref;
    }
};
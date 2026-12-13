class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        string ans = s;
        for(int i=1; i<n; i++){
            if(i % 2 != 0){
                char prev = s[i-1];
                char newChar = prev + (s[i] - '0');
                ans[i] = newChar;
            }
        }

        return ans;
    }
};
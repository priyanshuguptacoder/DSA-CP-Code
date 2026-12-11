class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();;
        const int MOD = m + 1;

        vector<int> pref(n+1);
        pref[0] = 0;
        for(int i=0; i<n; i++){
            if(pref[i] == MOD){
                pref[i+1] = MOD;
                continue;
            }

            int j = pref[i];
            while(j < m && t[j] != s[i]){
                j++;
            }
            pref[i+1] = (j == m) ? MOD : j + 1;
        }
        
        vector<int> suff(n+1);
        suff[n] = m;
        for(int i=n-1; i>=0; i--){
            if(suff[i+1] == -1){
                suff[i] = -1;
                continue;
            }

            int j = suff[i+1] - 1;
            while(j >= 0 && t[j] != s[i]){
                j--;
            }
            suff[i] = j;
        }

        if(pref[n] != MOD){
            return true;
        }

        for(int i=0; i<n; i++){
            if(pref[i] == MOD){
                break;
            }
            if(suff[i+1] == -1){
                continue;
            }
            if(pref[i] < suff[i+1]){
                return true;
            }
        }
        
        return false;
    }
};
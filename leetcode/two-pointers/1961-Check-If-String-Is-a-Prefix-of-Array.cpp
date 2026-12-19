class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();
        
        int i = 0;
        for(int j=0; j<m; j++){
            string word = words[j];
            
            for(int k=0; k<word.size(); k++){
                if(i >= n || word[k] != s[i]){
                    return false;
                }
                i++;
            }

            if(i == n){
                return true;
            }
        }
        
        return false;
    }
};
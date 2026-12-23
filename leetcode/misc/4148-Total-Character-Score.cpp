class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = chars.length();
        int m = word.length();
        unordered_map<int, int> freq;

        for(int i=0; i<m; i++){
            freq[word[i]]++;
        }

        int score = 0;
        for(int i=0; i<n; i++){
            int occurence = limits[i];
            int original = freq[chars[i]];

            score += min(occurence, original);
        }

        return score;
    }
};
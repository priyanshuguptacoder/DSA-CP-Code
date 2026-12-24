class Solution {
public:
    int chalkReplacer(vector<int>& chalk, int k) {
        int n = chalk.size();
        long long sum = accumulate(chalk.begin(), chalk.end(), 0LL);
        long long rem = k % sum;

        for(int i=0; i<n; i++){
            if(chalk[i] <= rem){
                rem -= chalk[i];
            }
            else{
                return i; 
            }
        }

        return -1;
    }
};
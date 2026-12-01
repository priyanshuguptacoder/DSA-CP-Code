class Solution {
private:
    int count(long long mid, long long a, long long b, long long c){
        long long cnt = mid/a + mid/b + mid/c - mid/lcm(a, b) - mid/lcm(b, c) - mid/lcm(a, c) + mid/lcm(a, lcm(b, c));
        return (int)cnt;
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = min({a, b, c});
        long long high = 2 * 1e9;
 
        while(low < high){
            long long mid = low + (high - low) / 2;
            if(count(mid, a, b, c) >= n){
                high = mid;
            }
            else{
                low = mid + 1;
            }
        }

        return (int)low;
    }
};
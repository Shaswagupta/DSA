class Solution {
public:
    long long countCommas(long long n) {
        long long  count = 0;
        long long max = 1000;
        while (max <= n) {
            count += n - max + 1;
            max *= 1000;
        }

        return count;
    }
};
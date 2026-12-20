class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2)
            return 0;
        vector<int> prime(n, true);
        int count = 0;
        prime[0] = prime[1] = false;

        for (int i = 2; i * i < n; i++) {
            if (prime[i]) {
                for (int j = i * i; j < n; j += i) {
                    prime[j] = false;
                }
            }
        }
        for (int i = 0; i < prime.size(); i++) {
            if (prime[i])
                count++;
        }
        return count;
    }
};
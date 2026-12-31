class Solution {
public:
    int countPrimes(int n) {
        if (n<2) return 0;

        vector<bool> isPrime(n, true);

        // Step 1: Handle 0 and 1
        isPrime[0] = false;
        isPrime[1] = false;

        // Step 2: Mark non-prime numbers
        for (int i = 2; i*i<n; i++) {
            if (!isPrime[i]) continue;
            for (int j = i*i; j<n; j+=i) {
                isPrime[j] = false;
            }
        }

        // Step 3: Count remaining primes
        int count = 0;
        for (int i = 2; i<n; i++) {
            if (isPrime[i]) count++;
        }
        return count;
    }
};
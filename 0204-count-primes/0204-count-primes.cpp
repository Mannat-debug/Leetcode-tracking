class Solution {
public:
    int countPrimes(int n) {
        int count = 0;
        for (int i = 2; i<n; i++) {
            if (i!=2 && i%2==0) continue;
            if (i==2 || i==3) {
                count++;
                continue;
            }
            int j;
            int f = 1;
            for (j = 3; j*j<=i; j+=2) {
                if (i%j==0) {
                    f = 0;
                    break; }
            }
            if (f) count++;
    
        }
        return count;
    }
};
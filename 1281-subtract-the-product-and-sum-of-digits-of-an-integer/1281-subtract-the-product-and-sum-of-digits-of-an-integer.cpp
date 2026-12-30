class Solution {
public:
int product = 1;
int sum = 0;
    int subtractProductAndSum(int n) {
        while (n>0) {
            int digit = n%10;
            product*=digit;
            sum+=digit;
            n/=10;
        }
        return product-sum;
    }
        
    
};
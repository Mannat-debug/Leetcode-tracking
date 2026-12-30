class Solution {
public:
    bool isPalindrome(int num) {

        string s = to_string(num);
        int length = s.length();
        char start = 0;
        char end = length - 1;

        while (start < end) {
            if (s[start]!=s[end]) return false;
            start++;
            end--;
        }

        return true;
    }
};
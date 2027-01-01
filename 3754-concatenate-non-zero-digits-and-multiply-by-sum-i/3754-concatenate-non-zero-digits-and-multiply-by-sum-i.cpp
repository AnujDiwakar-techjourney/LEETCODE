class Solution {
public:
    long long sumAndMultiply(int n) {
        long long num = 0;
        int sum = 0;
        string s = to_string(n);
        for (int i = 0; i < s.size(); i++) {
            int digit = s[i] - '0';

            if (digit != 0) {
                num = num * 10 + digit;
                sum += digit;
            }
        }
        return num * sum;
    }
};
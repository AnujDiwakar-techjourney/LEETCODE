class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int low = 0, high = n - 1;

        while (low <= high) {
            if (s[low] == s[high])
                return low;
            else {
                low++;
                high--;
            }
        }
        return -1;
    }
};
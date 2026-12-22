class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        int longest = 0;

        for (int num : st) {

            if (num != INT_MIN && st.find(num - 1) != st.end()) {
                continue;
            }

            int current = num;
            int count = 1;

            while (current != INT_MAX &&
                   st.find(current + 1) != st.end()) {

                current++;
                count++;
            }

            longest = max(longest, count);
        }

        return longest;
    }
};
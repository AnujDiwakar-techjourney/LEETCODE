class Solution {
public:
    long long calculate(vector<int>& nums, bool isMax) {
        int n = nums.size();
        stack<int> st;
        long long sum = 0;

        for(int i = 0; i <= n; i++) {

            while(!st.empty() &&
                 (i == n ||
                 (isMax ? nums[st.top()] < nums[i]
                        : nums[st.top()] > nums[i]))) {

                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long count =
                    1LL * (mid - left) * (right - mid);

                sum += count * nums[mid];
            }

            if(i < n)
                st.push(i);
        }

        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {

        long long maxSum = calculate(nums, true);
        long long minSum = calculate(nums, false);

        return maxSum - minSum;
    }
};

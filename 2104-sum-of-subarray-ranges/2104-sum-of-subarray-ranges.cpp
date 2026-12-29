class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        vector<int> pse(n), nse(n);
        vector<int> pge(n), nge(n);

        stack<int> st;

        // Previous strictly smaller
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i])
                st.pop();

            pse[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next smaller or equal
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] > nums[i])
                st.pop();

            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Previous strictly greater
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] <= nums[i])
                st.pop();

            pge[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next greater or equal
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] < nums[i])
                st.pop();

            nge[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        long long sumMin = 0;
        long long sumMax = 0;

        for(int i = 0; i < n; i++) {
            long long leftMin = i - pse[i];
            long long rightMin = nse[i] - i;

            long long leftMax = i - pge[i];
            long long rightMax = nge[i] - i;

            sumMin += nums[i] * leftMin * rightMin;
            sumMax += nums[i] * leftMax * rightMax;
        }

        return sumMax - sumMin;
    }
};
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<pair<int,int>> numswithindex;
        
        // Store value with original index
        for(int i = 0; i < n; i++) {
            numswithindex.push_back({nums[i], i});
        }
        
        // Sort by value
        sort(numswithindex.begin(), numswithindex.end());
        
        int left = 0, right = n - 1;
        while(left < right) {
            int sum = numswithindex[left].first + numswithindex[right].first;
            
            if(sum == target) {
                // Return original indices
                return {numswithindex[left].second, numswithindex[right].second};
            } else if(sum < target) {
                left++;
            } else {
                right--;
            }
        }
        return {-1, -1};  // No pair found
    }
};

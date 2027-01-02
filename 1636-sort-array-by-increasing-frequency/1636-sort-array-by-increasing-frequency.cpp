class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, int> mp;

        for(int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minh;
        for(auto it = mp.begin(); it != mp.end(); it++) {
            minh.push({it->second, -it->first});
        }

        vector<int> ans;
        while(!minh.empty()) {
            int freq = minh.top().first;
            int ele = -minh.top().second;

            minh.pop();

            for(int i = 0; i < freq; i++) {
                ans.push_back(ele);
            }
        }

        return ans;
    }
};

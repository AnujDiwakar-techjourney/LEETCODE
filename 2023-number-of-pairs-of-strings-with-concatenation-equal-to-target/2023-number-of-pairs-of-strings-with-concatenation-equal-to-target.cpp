class Solution {
public:
    int numOfPairs(vector<string>& nums, string target) {
        unordered_map<string, int> mp;

        for (string s : nums) {
            mp[s]++;
        }

        int cnt = 0;

        for (int i = 1; i < target.size(); i++) {
            string left = target.substr(0, i);
            string right = target.substr(i);

            if (left == right) {
                cnt += mp[left] * (mp[left] - 1);
            }
            else {
                cnt += mp[left] * mp[right];
            }
        }

        return cnt;
    }
};
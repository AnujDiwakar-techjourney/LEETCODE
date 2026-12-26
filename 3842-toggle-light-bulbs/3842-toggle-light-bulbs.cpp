class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();

        unordered_map<int,int> mpp;
        vector<int> v;

        for(int i = 0; i < n; i++) {
            mpp[bulbs[i]]++;
        }

        for(auto it : mpp) {
            if(it.second % 2 == 1) {
                v.push_back(it.first);
            }
        }

        sort(v.begin(), v.end());

        return v;
    }
};
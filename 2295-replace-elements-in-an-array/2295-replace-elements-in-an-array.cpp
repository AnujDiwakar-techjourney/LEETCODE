class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
            for(auto &op:operations){
                int old_value=op[0];
                int new_value=op[1];
                int index=mp[old_value];
                nums[index]=new_value;
                mp.erase(old_value);
                mp[new_value]=index;
            }
        
        return nums;
    }
};
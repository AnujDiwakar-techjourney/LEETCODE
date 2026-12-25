class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {

        unsigned int xorr = 0;

        for (int i = 0; i < nums.size(); i++) {
            xorr ^= static_cast<unsigned int>(nums[i]);
        }

        unsigned int rightmost = xorr & (-xorr);

        int b1 = 0;
        int b2 = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (static_cast<unsigned int>(nums[i]) & rightmost) {
                b1 ^= nums[i];
            }
            else {
                b2 ^= nums[i];
            }
        }

        return {b1, b2};
    }
};
class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();

        int sum1 = 0;

        for(int i = 0; i < k; i++) {
            sum1 += cardPoints[i];
        }

        int maxlength = sum1;
        int right = n - 1;

        for(int i = k - 1; i >= 0; i--) {
            sum1 -= cardPoints[i];
            sum1 += cardPoints[right];

            right--;

            maxlength = max(maxlength, sum1);
        }

        return maxlength;
    }
};
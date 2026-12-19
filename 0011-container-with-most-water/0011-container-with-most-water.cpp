class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0;
        int n=height.size();
        int right=n-1;
        int maxi=0;
        while(left<right){
            int width=right-left;
            int h=min(height[left],height[right]);
            int area=width*h;
             maxi=max(area,maxi);
            if(height[left]<height[right]) left++;
            else right--;
        }
        return maxi;
    }
};
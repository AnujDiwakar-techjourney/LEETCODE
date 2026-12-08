class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long totalsum=0;
        for(int x:nums)
        totalsum+=x;
        long long prefixsum=0;
        long long mindiff=LLONG_MAX;
        int ans=0;
        for(int i=0;i<n;i++){
            prefixsum+=nums[i];
            long long leftavg=prefixsum/(i+1);
            long long rightavg=0;
            if(i!=n-1)
                rightavg=(totalsum-prefixsum)/(n-i-1);

                long long diff=llabs(leftavg-rightavg);
                if(diff<mindiff){
                    mindiff=diff;
                    ans=i;
                }
            }
        
        return ans;
    }
};
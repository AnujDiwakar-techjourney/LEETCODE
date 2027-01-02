class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n=arr.size();
        vector<int> nums;
        priority_queue<pair<int,int>> maxh;
        for(int i=0;i<n;i++){
            maxh.push({abs(arr[i]-x),arr[i]});
            if(maxh.size()>k) maxh.pop();

        }
        while(maxh.size()>0){
            nums.push_back(maxh.top().second);
            maxh.pop();
        }
        sort(nums.begin(),nums.end());
        return nums;
    }
};
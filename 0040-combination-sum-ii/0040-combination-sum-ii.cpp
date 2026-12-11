class Solution {
public:

    void CombinationSum(int index,int target,vector<int>&arr,vector<vector<int>>&ans,vector<int>&ds){
        if(target==0){
            ans.push_back(ds);
            return;
        }

        for(int i=index;i<arr.size();i++){
            if(arr[i]>target) break;
            if(i>index && arr[i]==arr[i-1]) continue;
            ds.push_back(arr[i]);
            CombinationSum(i+1,target-arr[i],arr,ans,ds);
            ds.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> ans;
        vector<int> ds;
        CombinationSum(0,target,candidates,ans,ds);
        return ans;
    }
};
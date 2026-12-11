class Solution {
public:
void CombinationSum(int index,int k, int target,vector<vector<int>>&ans,vector<int>&ds){
    if(target==0 && ds.size()==k){
        ans.push_back(ds);
        return;
    }
    if(target<0||ds.size()>=k) return;

    for(int i=index;i<=9;i++){
        if(i>target) break;
        ds.push_back(i);
        CombinationSum(i+1,k,target-i,ans,ds);
        ds.pop_back();
    }
}
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> ds;
        CombinationSum(1,k,n,ans,ds);
        return ans;
    }
};
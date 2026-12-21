class Solution {
public:

        void dfs(int node,vector<vector<int>>& isconnected,vector<int>& visited){
            visited[node]=1;
            int n=isconnected.size();
            for(int j=0;j<n;j++){
                if(isconnected[node][j]==1&&!visited[j]){
                    dfs(j,isconnected,visited);
                }
            }
        }

    int findCircleNum(vector<vector<int>>& isconnected) {
        int n=isconnected.size();
        vector<int> visited(n,0);
        int count=0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                count++;
                dfs(i,isconnected,visited);
            }
        }
        return count;
    }
};
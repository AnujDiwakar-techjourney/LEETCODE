class Solution {
public:
    vector<int> rearrangeArray(vector<int>& arr) {
        int n = arr.size();
        vector<int> merge(n);
        int pos=0,neg=1;
        for(int i=0;i<n;i++){
            if(arr[i]<0){
                merge[neg]=arr[i];
                neg+=2;
            }
            else{
                merge[pos]=arr[i];
                pos+=2;
            }
        }
        return merge;

    }      
};
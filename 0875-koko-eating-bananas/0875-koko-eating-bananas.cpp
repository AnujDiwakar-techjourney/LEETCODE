class Solution {
public:
  long long  sumOfBanana(vector<int> &piles,long long  banana){
    long long  sum=0;
    long long  n=piles.size();
    for(long long  i=0;i<n;i++){
        sum+=ceil((double)(piles[i])/banana);
    }
    return sum;
  }
    long long  minEatingSpeed(vector<int >& piles, long long  h) {
        long long  low=1,high=*max_element(piles.begin(),piles.end());
        while(low<=high){
            long long  mid=low+(high-low)/2;
            if(sumOfBanana(piles,mid)<=h){
                high=mid-1;

            }
            else low=mid+1;
        }
        return low;
    }
};
class Solution {
public:
    bool consecutiveSetBits(int n) {
        int count=0;
        int prev=0;
        while(n>0){
            int bit=n%2;

            if(bit==1&&prev==1) count++;
            prev=bit;
            n=n/2;
        }
        return count ==1;
    }
};
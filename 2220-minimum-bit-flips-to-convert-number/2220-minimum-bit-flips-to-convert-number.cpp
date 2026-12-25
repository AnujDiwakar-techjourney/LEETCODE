class Solution {
public:
    int minBitFlips(int start, int goal) {
        int differentBits=start^goal;
        int flip=0;
        for(int i=0;i<32;i++){
            flip+=(differentBits&1);
            differentBits >>=1;
        }
        return flip;
    }
};
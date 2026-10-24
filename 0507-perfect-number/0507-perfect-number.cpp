class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num==0)
        return false;
        int digit=0;
        int original =num;
        for(int i=1;i<num;i++){
            if(num%i==0)
            digit=digit+i;
        }
        return original==digit;
    }
};
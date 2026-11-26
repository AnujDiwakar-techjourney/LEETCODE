class Solution {
public:
    bool canAliceWin(int n) {
        bool alice=true;
        for(int i=10;i>=1;i--){
            if(i>n) return !alice;

            n-=i;
            alice=!alice;
        }
        return false;
    }
};
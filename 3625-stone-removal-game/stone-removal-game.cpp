class Solution {
public:
    bool canAliceWin(int n) {
        int step = 0;
        int i = 10;
        while(i<=n){
            n = n - i;
            step++;
            i--;
        }
        if(step%2==0){
            return false;
        }
        return true;
    }
};
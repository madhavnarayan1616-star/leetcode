class Solution {
public:   
    bool canAliceWin(int n) {
        int a=10;
        int i=0;
        int b=n-a-i;
        while(n>=a){
            n=n-a;
            i++;
            a--;
            }
            if(i%2==0)
            return false;
            else
            return true;   
    }
};
class Solution {
public:
    int fib(int n) {
    int a=0;
    int b=1;
    if(n<=1)
    return n;
    for(int i=0; i<=n-2; i++){
        int c=b+a;
        a=b;
        b=c;
        }
        return b;   
    }
};
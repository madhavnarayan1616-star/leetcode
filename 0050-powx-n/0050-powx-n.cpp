class Solution {
public:
    double myPow(double x, int n) {
         long double ans=1;
         long double b=x;
        long long a=n;
         if(a<0){
            b=1/b;
            a=-a;
            }
          while(a>0){
            if(a%2==1)
            ans=ans*b;
            b=b*b;
            a=a/2;
          }
          return ans;
    }
};
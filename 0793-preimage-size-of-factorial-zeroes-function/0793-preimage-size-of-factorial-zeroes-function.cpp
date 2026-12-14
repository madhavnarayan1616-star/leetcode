class Solution {
public:
    long long trallingzeroes(long long n){
        long long i=5;
        long long ans=0;
        while(n/i!=0){
            ans+=n/i;
            i*=5;
        }
        return ans;
    }
    int preimageSizeFZF(int k) {
        long long i=0;
        long long j=5LL*(k+1);
        while(i<=j){
            long long mid=i+(j-i)/2;
            long long zeros=trallingzeroes(mid);
            if(zeros==k)
            return 5;
            else if(zeros<k)
            i=mid+1;
            else
            j=mid-1;
        }
        return 0;
            }
};
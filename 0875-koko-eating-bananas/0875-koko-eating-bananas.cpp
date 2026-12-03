class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(),piles.end());
        int a=1;
        int b=piles[piles.size()-1];
        int ans=INT_MAX;
        while(a<=b){
            int k=a+(b-a)/2;
            long long hr=0;
            for(int i=0; i<piles.size(); i++){
                if(piles[i]%k==0)
                hr=hr+piles[i]/k;
                else
                hr=hr+piles[i]/k+1;
            }
            if(hr<=h){
                ans=min(ans,k);
                b=k-1;
            }
            else a=k+1;
        }
        return ans;   
    }
};
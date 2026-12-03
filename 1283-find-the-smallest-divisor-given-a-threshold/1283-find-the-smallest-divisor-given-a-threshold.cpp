class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int a=1;
        int b=nums[n-1];
        int finalans=INT_MAX;
        while(a<=b){
            int m=a+(b-a)/2;
            long long ans=0;
            for(int i=0; i<n; i++){
                int output;
                if(nums[i]%m==0)
                 output=nums[i]/m;
                else 
                 output=(nums[i]/m)+1;
                ans=ans+output;
                }
                if(ans>threshold)
                a=m+1;
                else{
                    finalans=min(m,finalans);
                    b=m-1;
                }
        }
        return finalans;   
    }
};
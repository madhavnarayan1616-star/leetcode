class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        int ans=INT_MAX;
        int i=0;
        for(int j=0; j<n; j++){
            sum=sum+nums[j];
            while(sum>=target){
            ans=min(ans,j+1-i);
            sum=sum-nums[i];
            i++;
            } 
        }
        if(ans==INT_MAX)
        return 0;
       return ans;
    }
};
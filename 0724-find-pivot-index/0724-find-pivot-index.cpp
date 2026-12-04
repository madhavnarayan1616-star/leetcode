class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i=0; i<n; i++){
            sum=sum+nums[i];
        }
        int leftsum=0;
        int rightsum=sum-nums[0];
        int i=0;
        while(i<n){
            if(leftsum==rightsum)
            return i; 
            i++;
        leftsum=leftsum+nums[i-1];
        if(i<n)
        rightsum=rightsum-nums[i];
        }
        return -1;  
    }
};
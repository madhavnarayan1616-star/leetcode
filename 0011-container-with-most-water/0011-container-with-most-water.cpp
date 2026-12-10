class Solution {
public:
    int maxArea(vector<int>& height) {
        int ans=0;
        int n=height.size();
        int i=0;
        int j=n-1;
        while(i<j){
            int diff=j-i;
            int hig=min(height[i],height[j]);
            if(height[i]>height[j])
            j--;
            else
            i++;
            ans=max(ans,hig*diff);
        }
        return ans;
    }
};
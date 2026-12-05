class Solution {
public:
void solve(vector<vector<int>>&ans, int index ,vector<int>&nums){
    if(index==nums.size()){
        ans.push_back(nums);
        return;
    }
    for(int i=index; i<nums.size(); i++){
        swap(nums[index],nums[i]);
        solve(ans,index+1,nums);
        swap(nums[index],nums[i]);
    }
}
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>>ans;
        int index=0;
        solve(ans,index,nums);
        set<vector<int>>st;
        for(int i=0; i<ans.size(); i++){
            st.insert(ans[i]);
        }
        vector<vector<int>>finalans;
        for(auto x:st){
            finalans.push_back(x);
        }
        return finalans;   
    }
};
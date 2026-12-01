class Solution {
public:
    string makeFancyString(string s) {
         string ans;
         for(char c:s){
            int k=ans.size();
            if(k>=2 && ans[k-1]==c && ans[k-2]==c)
            continue;
            ans+= c;
         }  
         return ans;
    }
};
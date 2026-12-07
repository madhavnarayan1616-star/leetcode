class Solution {
public:
    int strStr(string haystack, string needle) {
        int n=haystack.size();
        int m=needle.size();
        if(m>n)
        return -1;
        if(m==0)
        return 0;
        int j=0;
        for(int j=0; j<=n-m; j++){
            string s;
            for(int i=0; i<m; i++){
                s.push_back(haystack[i+j]);
            }
            if(s==needle)
            return j;    
        }
        return -1;
    }
};
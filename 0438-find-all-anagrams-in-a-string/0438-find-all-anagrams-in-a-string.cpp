class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        unordered_map<char,int>mp,window;
        vector<int>ans;
        if(p.size()>s.size())
        return ans;
        for(int i=0; i<p.size(); i++){
            mp[p[i]]++;
        }
        int j=0;
        for(int i=0; i<s.size(); i++){
            window[s[i]]++;
            while(i-j+1>p.size()){
                window[s[j]]--;
                if(window[s[j]]==0)
                window.erase(s[j]);
                j++;
            }
            if(i-j+1==p.size() && mp==window){
                ans.push_back(j);
            }
        }
        return ans;
    }
};
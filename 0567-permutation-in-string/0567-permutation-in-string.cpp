class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int>mp,window;
        if(s1.size()>s2.size())
        return false;
        for(int i=0; i<s1.size(); i++){
            mp[s1[i]]++;
            }

         for(int i=0; i<s1.size(); i++){
                window[s2[i]]++;
            }
            if(mp==window)
                return true;
                int j=0;
                for(int i=s1.size(); i<s2.size(); i++){
                    window[s2[j]]--;
                    if(window[s2[j]]==0)
                    window.erase(s2[j]);
                    window[s2[i]]++;
                    j++;
                    if(mp==window)
                    return true;
                }
                return false;
    }
};
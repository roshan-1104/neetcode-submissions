class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int i=0;
        int j=0;
        int cs=0;
        int ms=0;
        if(!s.length())
        return 0;
        unordered_map<int,int> mp;
        while(j<s.length()){
            cs=j-i+1;
            if(mp.find(s[j])==mp.end()){
                mp[s[j]]=j;
                cs++;
                ms=max(ms,cs);
                j++;
            }
            else{
                while(i!=mp[s[j]]){
                    mp.erase(s[i]);
                    i++;
                }
                mp.erase(s[i]);
                i++;
                


            }

        }
        return ms-1;
        
    }
};

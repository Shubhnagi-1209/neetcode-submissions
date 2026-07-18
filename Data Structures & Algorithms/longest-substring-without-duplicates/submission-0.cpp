class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        unordered_map<char,int>mp;
        int l=0;

        int ans=0;
        for(int i=0;i<n;i++){
            while(mp.find(s[i])!=mp.end()){
                mp.erase(s[l]);
                l++;
            }
            mp[s[i]]=1;
            ans=max(ans,i-l+1);
        }
        return ans;
    }
};

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        sort(nums.begin(),nums.end());
        int ans=1;
        int longest=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]==nums[i]) continue;
             else if(nums[i-1]+1==nums[i]) ans++;
             else{
                longest=max(longest,ans);
                ans=1;
             }
        }
        longest=max(longest,ans);
        return longest;
    }
};

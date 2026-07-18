class Solution {
public:
    void f(int ind, vector<int>& nums, vector<int>& ds,
           vector<vector<int>>& ans) {
        if (ind == nums.size()) {
            ans.push_back(ds);
            return;
        }
        // Pick
        ds.push_back(nums[ind]);
        f(ind + 1, nums, ds, ans);
        // Backtrack
        ds.pop_back();
        // Not Pick
        f(ind + 1, nums, ds, ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> ds;
        f(0, nums, ds, ans);
        return ans;
    }
};
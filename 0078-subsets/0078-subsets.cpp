class Solution {
public:
    void solve(vector<vector<int>>& ans, vector<int>& current, vector<int>& nums, int index){
        if(index >= nums.size()){
            ans.push_back(current);
            return;
        }

        current.push_back(nums[index]);
        solve(ans, current, nums, index+1);
        current.pop_back();
        solve(ans, current, nums, index+1);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> current;
        solve(ans, current, nums, 0);
        return ans;
    }
};
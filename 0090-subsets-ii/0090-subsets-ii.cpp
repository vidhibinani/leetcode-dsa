class Solution {
public:
void solve(int i, vector<int> &nums, vector<int>&temp, vector<vector<int>>&ans){
    if(i >= nums.size()){
        ans.push_back(temp);
        return;
    }
    temp.push_back(nums[i]);
    solve(i+1, nums, temp, ans);
    temp.pop_back();
    
    int next = i+1;
    while(next < nums.size() && nums[next] == nums[i]){
        next ++;
    }
    solve(next , nums, temp,ans);
}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int>temp;
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        solve(0,nums,temp,ans);
        
        return ans;
    }
};
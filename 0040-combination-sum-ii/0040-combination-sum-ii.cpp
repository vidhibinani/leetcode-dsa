class Solution {
public:
void solve(int i , vector<int>&candidates, int target , vector<int>& temp, vector<vector<int>> &ans){
    if(target == 0){
    ans.push_back(temp);
    return;
}
if(i >= candidates.size() || target < 0){
    return;
}

temp.push_back(candidates[i]);
solve(i+1, candidates, target- candidates[i], temp, ans);
temp.pop_back();
int next = i+1;
while(next < candidates.size() && candidates[next] == candidates[i]){
    next ++;
}
solve(next, candidates, target, temp, ans);
}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int>temp;
        vector<vector<int>>ans;
        sort(candidates.begin(), candidates.end());
        solve(0, candidates, target, temp , ans);
        return ans;
    }
};
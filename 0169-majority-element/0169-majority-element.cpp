class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>mp;
        int  maxf=0;
        int ans =0;
        for(int i =0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto i:mp){
            if(maxf < i.second){
                maxf = i.second;
                ans = i.first;
            }
        }
        return ans;
    }
};
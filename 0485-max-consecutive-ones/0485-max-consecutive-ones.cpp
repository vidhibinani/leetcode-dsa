class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxC = 0;
        int current = 0;
        for(int i =0;i<nums.size();i++){
            if(nums[i] == 1){
            current ++;
            maxC = max(current, maxC);
        }
        else{
            current = 0;
        }
        }
        return maxC;
    }
};
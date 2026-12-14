class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Value, index
        unordered_map<int,int> twosum;
        for(int i = 0; i < nums.size(); i++){
            int difference = target - nums[i];
            if(twosum.find(difference) != twosum.end()){
                return {twosum[difference], i};
            }
            twosum[nums[i]] = i;
        }
        return {0,0};
    }
};

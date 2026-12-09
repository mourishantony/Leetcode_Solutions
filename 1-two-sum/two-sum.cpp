class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> store;
        int i= 0;
        while(i < nums.size()){
            int temp = target - nums[i];
            if(store.contains(temp)){
                return {store[temp],i};
            }
            store[nums[i]] = i;
            i++;
        }
        return {};
    }
};
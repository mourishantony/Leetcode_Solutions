class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int sum = 0;
        for(int i = 0 ; i < nums.size();i++){
            unordered_set<int> store;
            for(int j = i ; j< nums.size();j++){
                store.insert(nums[j]);
                int tot = static_cast<int>(store.size());
                sum+= tot * tot;
            }
        }
        return sum;
    }
};
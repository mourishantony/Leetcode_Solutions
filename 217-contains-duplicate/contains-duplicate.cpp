class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        set<int> nums2(nums.begin(),nums.end());
        if(nums.size() == nums2.size()) return false;
        return true;
    }
};
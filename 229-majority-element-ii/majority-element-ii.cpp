class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> store;

        for(int i= 0; i<nums.size() ; i++){
            store[nums[i]]++;
        }
        vector<int> ans;
        int check = static_cast<int>(ceil(nums.size() / 3));
        for(const auto& [key , value] : store){
            if(value > check){
                ans.push_back(key);
            }

        }
        return ans;
    }
};
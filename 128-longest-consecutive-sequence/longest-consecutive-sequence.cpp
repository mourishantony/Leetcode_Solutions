class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> store;
        store.reserve(nums.size());
        store.insert(nums.begin(), nums.end());
        int ans = 0;
        for(int num : store){
            if(!store.contains(num-1)){
                int x = 1;
                while(store.contains(num + x)){
                    x++;
                }
                ans = max(ans,x);
            }
        }
        return ans;
    }
};
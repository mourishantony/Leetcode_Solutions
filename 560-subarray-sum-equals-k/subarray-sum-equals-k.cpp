class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> prefix_sum;
        prefix_sum[0] = 1;
        int sum = 0 , res = 0;

        for(const auto& num : nums){
            sum += num;
            if(prefix_sum.contains(sum - k)) res += prefix_sum[sum - k];

            prefix_sum[sum]++;
        }
        return res;
    }
};
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i = 0 , j = 0;
        int ans = 10000000;
        int temp = 0 , count = 0;
        while(j<nums.size()){
            temp+=nums[j];
            count ++;
            j++;
            while(temp >= target){
                ans = min(ans,count);
                temp -= nums[i];
                count --;
                i++;
            }
        }
        if(ans == 10000000) return 0;
        return ans;
    }
};
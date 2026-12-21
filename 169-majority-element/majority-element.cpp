class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0;
        int count1 = 0;
        for(int i=0;i<nums.size();i++){
            if(nums[i] == candidate){
                count1++;
            }
            else if(count1 == 0){
                candidate = nums[i];
            }
            else{
                count1--;
            }
        }
        int check = nums.size() / 2;
        if(count(nums.begin(),nums.end(),candidate) > check) return candidate;
        return 0;
    }
};
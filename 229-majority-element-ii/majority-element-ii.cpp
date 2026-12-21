class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int candidate1 = 0;
        int candidate2 = 0;

        int count1 = 0;
        int count2 = 0;

        for(int i=0 ; i< nums.size() ; i++){
            if(nums[i] == candidate1){
                count1++;
            }
            else if(nums[i] == candidate2){
                count2++;
            }
            else if(count1 == 0){
                candidate1 = nums[i];
                count1++;
            }
            else if(count2 == 0){
                candidate2 = nums[i];
                count2++;
            }
            else{
                count1--;
                count2--;
            }

        }
        int check = nums.size() / 3;
        vector<int> ans;
        if(count(nums.begin(),nums.end(),candidate1) > check ) ans.push_back(candidate1);
        if(candidate2 != candidate1 && count(nums.begin(),nums.end(),candidate2) > check ) ans.push_back(candidate2);

        return ans;
    }
};
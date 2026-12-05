class Solution {
public:
    void sortColors(vector<int>& nums) {
        //brute force -- only has 0,1,2
        // 3 times, from 0 to 2
        int write = 0;
        for (int i=0; i<3; i++){
            for(int j=0; j<nums.size(); j++){
                if(nums[j] == i){
                    int temp = nums[write];
                    nums[write] = nums[j];
                    nums[j] = temp;
                    write++;
                }
            }
        }

    }
};
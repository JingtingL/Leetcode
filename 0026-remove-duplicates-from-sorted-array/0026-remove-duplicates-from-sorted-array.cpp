class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int w=0, r=0;
        while (r<nums.size()){
            if(nums[r] != nums[w]){
                w++;
                nums[w] = nums[r];
            }
            r++;
        }
        return w+1;
    }
};
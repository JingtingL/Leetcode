class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int count = 0;
        int n = nums.size();
        int left = 0, right = n-1; //index
        while (left < right){
            if(nums[left] + nums[right] < target){
                count = count + (right - left);
                left++;
            } else {
                right--;
            }
        }
        return count;
    }
};
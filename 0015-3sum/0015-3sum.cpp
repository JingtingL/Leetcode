class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // First I want the vector to be sorted, so I can work with it using two pointers
        sort(nums.begin(), nums.end()); //[-4, -1, -1, 0, 1, 2]
        vector<vector<int>> result;
        // Second, I want to index through every element for the nums[i]
        int n = nums.size();
        for(int i=0; i+2<n; i++){ // nums[i] --> I want to account for every triplet
            // I want nums[j] + nums[k] to be equal to negative nums[i]
            int target = nums[i]*-1;
            int left = i+1, right=n-1;
            while (left < right){
                if(nums[left] + nums[right] == target){
                    result.push_back({nums[i],nums[left],nums[right]});
                    while(left<right){
                        if(nums[left] == nums[left+1]){
                            left++;
                        } else if (nums[right] == nums[right-1]) {
                            right--;
                        } else {
                            break;
                        }
                    }
                    left++;
                    right--;

                } else if (nums[left] + nums[right] < target) {
                    left++;
                } else {
                    right--;
                }
            }

            // I want to skip all duplicate i's
            while(i < n - 2){
                if(nums[i] == nums[i+1]){
                    i++;
                } else {
                    break;
                }
            }
        }
        return result;
    }
};
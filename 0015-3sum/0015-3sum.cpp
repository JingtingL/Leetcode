class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // //Brute Force
        // vector<vector<int>> result;
        // int n = nums.size();
        // sort(nums.begin(), nums.end());
        // for(int i=0; i<n-2; i++){
        //     for(int j=i+1; j<n-1; j++){
        //         for(int k=j+1; k<n; k++){
        //             if(nums[i] + nums[j] + nums[k] == 0){
        //                 result.push_back({nums[i], nums[j], nums[k]});
        //             } 

        //             while(k<n-1 && nums[k]==nums[k+1]){
        //                 k++;
        //             }
        //         }
        //         while(j<n-2 && nums[j]==nums[j+1]){
        //             j++;
        //         }
        //     }
        //     while(i<n-1 && nums[i]==nums[i+1]){
        //         i++;
        //     }
        // }
        // return result;

        //optimal start time 12:10PM, finish time: 
        vector<vector<int>> result;
        int n = nums.size();
        sort(nums.begin(), nums.end()); //safe to sort b/c order doesn't matter

        for (int i=0; i<n-2; i++){ //bounding constraint for 3 sum
            int target = nums[i] * -1;
            int left = i+1, right = n-1;
            while(left < right){
                if(nums[left] + nums[right] == target){
                    result.push_back({nums[i],nums[left], nums[right]});
                    while(left < right){
                        if(nums[left] == nums[left+1]){
                            left++;
                        } else {
                            break;
                        }
                    }

                    while (left < right){
                        if(nums[right] == nums[right-1]){
                            right--;
                        } else {
                            break;
                        }
                    }
                    left++;
                    right--;
                } else if (nums[left] + nums[right] < target){
                    left++;
                } else {
                    right--;
                }
            }
            while(i < n-2){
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
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Brute Force
        // int n = nums.size();
        // for (int i=0; i<n; i++){
        //     for (int j=i+1; j<n; j++){
        //         if (nums[i] + nums[j] == target){
        //             return {i,j};
        //         }
        //     }
        // }
        // return {};

        // Optimization
        unordered_map<int, int> seen; // store what I had seen so far
        int n = nums.size();
        for(int i=0; i<n; i++){
            int need = target - nums[i];
            if (seen.find(need) != seen.end()){
                return {seen[need], i};
            } else {
                seen[nums[i]] = i;
            }
        }
        return {};
    }
};
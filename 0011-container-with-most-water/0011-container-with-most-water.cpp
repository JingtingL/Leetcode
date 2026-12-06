class Solution {
public:
    int maxArea(vector<int>& height) {
        // // brute force 
        // int max = 0;
        // int n = height.size();
        // for(int i=0; i<n-1; i++){ //don't have to look at the very last line for the left bound
        //     for(int j=i+1; j<n; j++){ // don't have to look at the very first element for the right bound
        //         if (min(height[i],height[j]) * (j-i) > max){
        //             max = min(height[i],height[j]) * (j-i);
        //         }
        //     }
        // }
        // return max;

        //optimal 
        
        int n = height.size(); 
        int left = 0, right = n-1; // left index, right index
        int maxArea = 0;

        while (left < right) { // need a left side and right side to contain water, so no <=
            int currArea = min(height[left],height[right]) * (right-left);
            if (currArea > maxArea){ // update to the container with more water if needed
                maxArea = currArea;
            }

            if(height[left] > height[right]){ // always choosing to keep the taller side
                right--;
            } else {
                left++;
            }
        }

        return maxArea;
    }
};
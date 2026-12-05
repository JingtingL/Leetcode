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
        int best = 0;
        int left=0, right=n-1;
        while(left<right){
            int curr = min(height[left],height[right])*(right-left);
            if (curr > best){
                best = curr;
            }
            
            if (height[left]>height[right]){
                right--; // always move the smaller one, so we can attempt on raising the bar on the height
            } else {
                left++;
            }
        }

        return best;
    }
};
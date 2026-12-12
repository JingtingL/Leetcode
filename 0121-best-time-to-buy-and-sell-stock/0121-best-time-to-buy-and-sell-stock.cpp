class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxP = 0;
        int lowestPrice = prices[0];
        int n = prices.size();

        for (int i=0; i<n; i++){
            int curr = prices[i] - lowestPrice; // calculate the current profit
            // update maximum if current max is more profitable
            if (curr > maxP) {
                maxP = curr;
            }

            // update lowest price if needed
            if (lowestPrice > prices[i]){
                lowestPrice = prices[i];
            }
        }
        return maxP;
    }
};
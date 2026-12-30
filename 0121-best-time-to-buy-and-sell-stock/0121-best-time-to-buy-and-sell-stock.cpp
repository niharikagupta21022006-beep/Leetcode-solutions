class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit  = 0;
        vector<int>dp(prices.size());

        dp[0] = 0;
        int minimum = prices[0];

        for(int i = 1;i < prices.size();i++){
            

            if(prices[i] < minimum){
                minimum = prices[i];
            }

            
                int profit = prices[i] - minimum;
                maxProfit = max(dp[i-1],profit);
                dp[i] = maxProfit;
        
        }
        return maxProfit;

    }
};
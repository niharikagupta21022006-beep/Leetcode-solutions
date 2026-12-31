class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int> left(prices.size(), 0);
        vector<int> right(prices.size(), 0);

        left[0] = 0;
        int minimum = prices[0];

        for (int i = 1; i < prices.size(); i++) {
            if (prices[i] < minimum) {
                minimum = prices[i];
            }

            int profit = prices[i] - minimum;
            left[i] = max(profit, left[i - 1]);
        }

        right[prices.size() - 1] = 0;
        int maximum = prices[prices.size() - 1];
        for (int i = prices.size() - 2; i >= 0; i--) {
            if (maximum < prices[i]) {
                maximum = prices[i];
            }
            int profit = maximum - prices[i];
            right[i] = max(profit, right[i + 1]);
        }

        int answer = 0;
        for (int i = 0; i < prices.size(); i++) {
            answer = max(answer, left[i] + right[i]);
        }

        return answer;
    }
};
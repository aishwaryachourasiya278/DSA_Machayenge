class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n =prices.size();
        int buy = prices[0], profit =0;
        for(int day =1;day<n;day++){
            buy = min(prices[day], buy);
            profit = max(profit, prices[day]-buy);
        }
        return profit;
    }
};
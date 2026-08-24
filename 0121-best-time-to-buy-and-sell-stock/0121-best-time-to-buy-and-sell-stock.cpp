class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit=0;
        int min_price=prices[0];
        for(int i =1;i<prices.size();i++){
            min_price = min(prices[i],min_price);
            int profit= prices[i]-min_price;
            max_profit=max(max_profit,profit);
        }
        return max_profit;
    }
};
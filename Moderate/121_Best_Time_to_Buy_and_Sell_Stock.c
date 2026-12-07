int maxProfit(int* prices, int pricesSize) {
    int minimunP = prices[0];
    int maxProfit = 0;
    for(int i = 1; i < pricesSize; i++) {
        int profit = prices[i] - minimunP;
        if(profit > maxProfit) {
            maxProfit = profit;
        }
        if(prices[i] < minimunP) {
            minimunP = prices[i];
        }
    }
    return maxProfit;
}

// [7,1,5,3,6,4]
int maxProfit(int* prices, int pricesSize) {
    int maxProfit = 0;
    int min = prices[0];
    
    for(int i = 1; i < pricesSize; i++){
        if(prices[i] < min)
            min = prices[i];
        else if(prices[i] - min > maxProfit) 
            maxProfit = prices[i] - min;
    }

    return maxProfit;
}

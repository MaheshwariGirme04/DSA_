class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice = prices[0];
        int maxprofit = 0;

        for(int i = 1;i<prices.size();i++){
            int currentprofit = prices[i]-minprice;

            if(prices[i]<minprice){
                minprice=prices[i];
            }
            if(currentprofit>maxprofit){
                maxprofit=currentprofit;
            }
        }
        return maxprofit;
        
    }
};
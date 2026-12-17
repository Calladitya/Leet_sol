class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i=0;int j=1;int maxi=0;int profit_val=0;int profit=0;
        while(j < prices.size()){
          if(prices[i] < prices[j]){
            profit_val=prices[j]-prices[i];
            profit+=profit_val;
            maxi=max(maxi,profit);
          }
          i++;
          j++;
        }
        return maxi;
    }
};
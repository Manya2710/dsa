#include<bits/stdc++.h>
using namespace std;

 long long func(vector<int>& prices, int k, int i, int buy, int sell){
        if(i==prices.size() || k==0){
            return 0;
        }
      
        long long incl = 0, excl = 0, cost1=0;
        if(buy==1 && sell==0){
            incl = -prices[i] + func(prices, k-1, i+1, 0, 0);
            excl = func(prices, k, i+1, buy, sell);
            cost1 = max(incl, excl);
        }
        else if(sell==1 && buy==0){
            incl = prices[i] + func(prices, k-1, i+1, 0, 0);
            excl = func(prices, k, i+1, buy, sell);
            cost1 = max(incl, excl);            
        }else{
            long long buy1 = -prices[i]+func(prices, k, i+1, 0, 1);
            long long sell1 = prices[i] + func(prices, k, i+1, 1, 0);
            excl = func(prices, k, i+1, buy, sell);
            cost1 = max(excl, max(buy1, sell1));
        }
        return cost1;
    }
    long long maximumProfit(vector<int>& prices, int k) {
        int n=prices.size();
        return func(prices, k, 0, 0, 0);
    }
int main(){
    vector<int> prices={12,16,19,19,8,1,19,13,9};
    int k=3;
    cout<<maximumProfit(prices, k);
    return 0;
}
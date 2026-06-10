#include <iostream>
#include <vector>
using namespace std;

int maximumProfit(vector<int> stocks){
    int bestBuy = stocks.at(0) ,maxProfit = 0;
    int size = stocks.size();
    for (int i = 1; i < size; i++)
    {
        if (stocks.at(i) > bestBuy)
        {
            maxProfit = max(maxProfit ,stocks.at(i) - bestBuy);
        }
        min(stocks.at(i),bestBuy);
    }
    return maxProfit;
}
    
int main(){
    
    vector<int> stocks = {1,8,7,6};
    cout << "The Maximum Profit is " << maximumProfit(stocks) << endl;
    return 0;
}
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

// int func(vector<int> &prices, int x, vector<int> &pages, int i, vector<vector<int>> &dp)
// {
//     if (x == 0 || i == prices.size())
//     {
//         return 0;
//     }
//     if (x < 0)
//     {
//         return INT_MIN;
//     }
//     if (dp[i][x] != INT_MIN)
//     {
//         return dp[i][x];
//     }
//     int include = INT_MIN;
//     if (prices[i] <= x)
//     {
//         int a = func(prices, x - prices[i], pages, i + 1, dp);
//         if (a != INT_MIN)
//         {
//             include = a + pages[i];
//         }
//     }
//     int exclude = func(prices, x, pages, i + 1, dp);
//     return dp[i][x] = max(include, exclude);
// }

int main()
{
    int n, x;
    cin >> n >> x;
    vector<int> prices(n, 0), pages(n, 0);
    for(int i = 0; i < n; i++)
    {
        cin>>prices[i];
    }
    for(int i = 0; i < n; i++)
    {
        cin>>pages[i];
    }

    // vector<vector<int>> dp(n + 1, vector<int>(x + 1, 0));
    vector<int> curr(x+1, 0), next(x+1,0);
    for(int i = n-1; i>=0; i--){
        for(int j = 0; j <= x; j++){
            int include = 0;
            if (prices[i] <= j){
                    include = next[j-prices[i]]+pages[i];
            }
            int exclude = next[j];
            curr[j] = max(include, exclude);
        }
        next=curr;
    }

    cout<<curr[x];

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int maxProfit(vector<int> &prices) {
    int total = 0;
    for (int i = 0; i < prices.size() - 1; i++) {
      int profit = prices[i + 1] - prices[i];
      if (profit > 0) {
        total += profit;
      }
    }

    return total;
  }
};

// 根据题意
// 涨就卖，降就买
// 就可以最高收益了（贪心）
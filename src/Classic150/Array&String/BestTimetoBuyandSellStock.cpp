#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int maxProfit(vector<int> &prices) {
    int len = prices.size();
    vector<int> behind_max(len);
    int current_max = prices[len - 1];
    behind_max[len - 1] = current_max;
    for (int i = len - 2; i >= 0; i--) {
      current_max = max(current_max, prices[i]);
      behind_max[i] = current_max;
    }

    int final = -1;
    for (int i = 0; i < len; i++) {
      final = max(final, behind_max[i] - prices[i]);
    }
    return final;
  }
};

// 找后面最大的 -> 从后面遍历一遍就是了
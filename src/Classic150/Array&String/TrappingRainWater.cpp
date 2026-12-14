#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int trap(vector<int> &height) {
    int n = height.size();
    vector<int> right(n), left(n);
    stack<int> stk;

    for (int i = n - 1; i >= 0; i--) {
      while (!stk.empty() && stk.top() < height[i]) {
        stk.pop();
      }
      right[i] = stk.empty() ? -1 : stk.top();
      if (stk.empty())
        stk.push(height[i]);
    }

    // clear stack
    while (!stk.empty()) {
      stk.pop();
    }

    for (int i = 0; i < n; i++) {
      while (!stk.empty() && stk.top() < height[i]) {
        stk.pop();
      }
      left[i] = stk.empty() ? -1 : stk.top();
      if (stk.empty())
        stk.push(height[i]);
    }

    int total = 0;
    for (int i = 0; i < n; i++) {
      int rain_water = min(left[i], right[i]) - height[i];
      if (rain_water > 0) {
        total += rain_water;
      }
    }

    return total;
  }
};
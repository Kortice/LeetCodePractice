#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int maxArea(vector<int> &height) {
    int l = 0, r = height.size() - 1;
    int area = 0;
    while (l <= r) {
      area = max(area, min(height[l], height[r]) * (r - l));
      // 贪心 小的高度移动
      if (height[l] < height[r]) {
        l++;
      } else {
        r--;
      }
    }

    return area;
  }
};
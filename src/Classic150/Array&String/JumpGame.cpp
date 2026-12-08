#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  bool canJump(vector<int> &nums) {
    int farthest = 0;
    for (int i = 0; i < nums.size(); i++) {
      // 当前位置超过了能到达的最远位置 --> 非法的
      if (i > farthest) {
        return false;
      }
      int cur = i + nums[i];
      farthest = max(farthest, cur);
      // 能到达最远的位置已经超过的终点 --> 直接返回
      if (farthest >= nums.size() - 1) {
        return true;
      }
    }

    return false;
  }
};

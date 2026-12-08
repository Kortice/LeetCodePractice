#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int jump(vector<int> &nums) {
    int step = 0;
    int farthest = 0;
    for (int i = 0; i < nums.size();) {
      if (farthest >= nums.size() - 1) {
        return step;
      }
      step++;
      int current_farthest = farthest;
      for (int j = i; j <= current_farthest; j++) {
        farthest = max(farthest, j + nums[j]);
      }
      i = current_farthest + 1;
    }

    return -1;
  }
};

// 题目已经保证可以到达终点了
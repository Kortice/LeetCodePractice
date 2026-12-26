#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int minSubArrayLen(int target, vector<int> &nums) {
    // 滑动窗口
    int left = 0, right = 0;
    int sum = 0, length = INT_MAX;
    while (right < nums.size()) {
      int right_num = nums[right++];
      sum += right_num;

      while (sum >= target) {
        length = min(length, right - left);
        int left_num = nums[left++];
        sum -= left_num;
      }
    }

    return length == INT_MAX ? 0 : length;
  }
};
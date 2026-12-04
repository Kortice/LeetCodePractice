#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  // 摩尔投票
  int majorityElement(vector<int> &nums) {
    // 候选人
    int candidate = nums[0];
    // 候选人票数
    int count = 1;
    for (int i = 1; i < nums.size(); i++) {
      if (nums[i] == candidate) {
        count++;
      } else {
        count--;
        if (count == 0) {
          candidate = nums[i];
          count = 1;
        }
      }
    }

    return candidate;
  }
};
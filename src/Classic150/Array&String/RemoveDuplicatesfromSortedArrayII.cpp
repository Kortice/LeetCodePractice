#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int removeDuplicates(vector<int> &nums) {
    int slow = 0, fast = slow + 1;
    while (fast < nums.size()) {
      // 如果相等
      if (nums[fast] == nums[slow]) {
        // 当前还只出现过一次
        if (slow == 0 || (slow - 1 >= 0 && nums[slow - 1] != nums[slow])) {
          // 更新
          nums[++slow] = nums[fast];
        }
      } else {
        // 出现新的 - 更新
        nums[++slow] = nums[fast];
      }

      fast++;
    }

    return slow + 1;
  }
};
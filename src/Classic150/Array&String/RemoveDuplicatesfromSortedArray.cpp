#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int removeDuplicates(vector<int> &nums) {
    int slow = 0, fast = slow + 1;
    while (fast < nums.size()) {
      if (nums[fast] != nums[slow]) {
        nums[++slow] = nums[fast];
      }
      fast++;
    }

    return slow + 1;
  }
};
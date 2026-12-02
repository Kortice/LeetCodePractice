#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int removeElement(vector<int> &nums, int val) {
    int p = 0, q = nums.size();

    while (p < q) {
      if (nums[p] == val) {
        q--;
        swap(nums[p], nums[q]);
      } else {
        p++;
      }
    }

    return p;
  }
};

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  vector<int> twoSum(vector<int> &numbers, int target) {
    // 左右双指针
    int l = 0, r = numbers.size() - 1;
    while (numbers[l] + numbers[r] != target) {
      if (numbers[l] + numbers[r] > target) { // 大了往小缩
        r--;
      } else { // 小了往大扩
        l++;
      }
    }

    return vector<int>{l + 1, r + 1};
  }
};
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  vector<vector<int>> threeSum(vector<int> &nums) {
    vector<vector<int>> ans;
    // 从小到大排序
    sort(nums.begin(), nums.end());

    if (nums[0] > 0) {
      return ans;
    }

    for (int i = 0; i < nums.size();) {
      int target = 0 - nums[i];
      auto pairArray = twoSum(nums, i + 1, target);
      for (auto p : pairArray) {
        ans.push_back({nums[i], p.first, p.second});
      }

      i++;

      while (i > 0 && i < nums.size() && nums[i - 1] == nums[i]) {
        i++;
      }
    }

    return ans;
  }

  vector<pair<int, int>> twoSum(vector<int> &nums, int start, int target) {
    vector<pair<int, int>> array;

    int end = nums.size() - 1;
    while (start < end) {
      int ns = nums[start];
      int ne = nums[end];
      if (ns + ne == target) {
        array.push_back({ns, ne});
        while (start < end && nums[start] == ns)
          start++;
        while (start < end && nums[end] == ne)
          end--;
      } else if (ns + ne > target) {
        end--;
      } else if (ns + ne < target) {
        start++;
      }
    }

    return array;
  }
};

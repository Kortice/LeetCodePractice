#include <bits/stdc++.h>
using namespace std;

class RandomizedSet {
public:
  RandomizedSet() {
    val_to_loc = unordered_map<int, int>();
    nums = vector<int>(200010);
    index = -1;
  }

  bool insert(int val) {
    if (val_to_loc.count(val))
      return false;
    nums[++index] = val;
    val_to_loc[val] = index;
    return true;
  }

  // 将有效数据控制在[0, index]之间
  bool remove(int val) {
    if (!val_to_loc.count(val))
      return false;
    int loc = val_to_loc[val];
    val_to_loc.erase(val_to_loc.find(val));
    if (loc != index) {
      nums[loc] = nums[index];
      val_to_loc[nums[loc]] = loc;
    }
    index--;
    return true;
  }

  int getRandom() {
    int pos = rand() % (index + 1);
    return nums[pos];
  }

private:
  //  val -> loc
  unordered_map<int, int> val_to_loc;
  vector<int> nums;
  int index;
};

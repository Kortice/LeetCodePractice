#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int hIndex(vector<int> &citations) {
    // int sz = citations.size();
    int citation_count = 0;
    vector<int> diff(1001), count(1001);
    for (auto citation : citations) {
      if (citation > 0)
        citation_count++;
      diff[citation] += 1;
    }
    count[1000] = diff[1000];
    for (int i = 999; i >= 0; i--) {
      count[i] = count[i + 1] + diff[i];
    }
    int index = min(citation_count, 1000);
    while (index >= 0) {
      if (count[index] >= index)
        return index;
      index--;
    }

    return -1;
  }
};

// [3,0,6,1,5]
//  0 1 2 3 4
//  1 2 3 4 5  (被引用次数>=i的个数)
//  4(√) 3(√) 3（√) 2(×) 2(×)  (必须>=index) -> 怎么算？ 差分数组吧？->
// 发表篇数 <=5 (size) -> size
// 被引用个数(非0个数) <=4 -> 遍历的时候统计非0个数

// 1 2 3 4 5 6
// 1 0 1 0 1 1
// 4 3 3 2 2 1
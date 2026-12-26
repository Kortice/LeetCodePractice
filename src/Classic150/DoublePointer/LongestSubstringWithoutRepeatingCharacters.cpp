#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int lengthOfLongestSubstring(string s) {
    int length = 0;
    int left = 0, right = 0;
    unordered_map<char, int> count; // 记录字母出现次数
    while (right < s.size()) {
      char c = s[right++];
      count[c]++;

      while (count[c] > 1) {
        char d = s[left++];
        count[d]--;
      }

      length = max(length, right - left);
    }

    return length;
  }
};
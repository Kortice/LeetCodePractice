#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  bool isPalindrome(string s) {
    string clear = clearString(s);
    // 双指针验证回文串
    int l = 0, r = clear.size() - 1;
    while (l <= r) {
      if (clear[l] != clear[r]) {
        return false;
      }
      l++;
      r--;
    }

    return true;
  }

  string clearString(string s) {
    // 转换为小写字母
    int n = s.size();
    for (int i = 0; i < n; i++) {
      s[i] = char(tolower(s[i]));
    }

    // 移除非字母和非数字字符
    string clear = "";
    for (auto c : s) {
      if (('a' <= c && c <= 'z') || ('0' <= c && c <= '9')) {
        clear += c;
      }
    }

    return clear;
  }
};
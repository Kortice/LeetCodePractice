#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  string longestCommonPrefix(vector<string> &strs) {
    string example = strs[0];
    int n = strs.size();
    int example_size = example.size();
    for (int i = 0; i < example.size(); i++) {
      string prefix = example.substr(0, i + 1);
      for (int j = 1; j < n; j++) {
        if (strs[j].find(prefix) != 0) {
          return example.substr(0, i);
        }
      }
    }

    return example;
  }
};
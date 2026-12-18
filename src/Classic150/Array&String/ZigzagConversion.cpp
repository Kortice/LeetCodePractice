#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  string convert(string s, int numRows) {
    if (numRows == 1)
      return s;

    vector<string> array(numRows, "");
    int size = s.size();
    int i = 0;
    while (i < size) {
      for (int j = 0; j < numRows - 1 && i < size; j++, i++) {
        array[j] += s[i];
      }
      for (int j = numRows - 1; j > 0 && i < size; j--, i++) {
        array[j] += s[i];
      }
    }

    // string final = "";
    // return accumulate(array.begin(), array.end(), final,
    //                   [](string s0, string const &s1) { return s0 += s1; });

    string final = "";
    for (auto s : array) {
      final += s;
    }

    return final;
  }
};
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int lengthOfLastWord(string s) {
    stringstream ss(s);
    string word;
    int sz = 0;
    while (ss >> word) {
      sz = word.size();
    }

    return sz;
  }
};
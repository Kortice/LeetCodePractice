#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int romanToInt(string s) {
    int n = s.size();
    int total = 0;
    for (int i = 0; i < n; i++) {
      if (s[i] == 'I') {
        if (i + 1 < n) {
          if (s[i + 1] == 'V' || s[i + 1] == 'X') {
            total += hash[s[i + 1]] - hash[s[i]];
            i++;
            continue;
          }
        }
      } else if (s[i] == 'X') {
        if (i + 1 < n) {
          if (s[i + 1] == 'L' || s[i + 1] == 'C') {
            total += hash[s[i + 1]] - hash[s[i]];
            i++;
            continue;
          }
        }
      } else if (s[i] == 'C') {
        if (i + 1 < n) {
          if (s[i + 1] == 'D' || s[i + 1] == 'M') {
            total += hash[s[i + 1]] - hash[s[i]];
            i++;
            continue;
          }
        }
      }

      total += hash[s[i]];
    }

    return total;
  }

private:
  unordered_map<char, int> hash = {{'I', 1},   {'V', 5},   {'X', 10},
                                   {'L', 50},  {'C', 100}, {'D', 500},
                                   {'M', 1000}};
};
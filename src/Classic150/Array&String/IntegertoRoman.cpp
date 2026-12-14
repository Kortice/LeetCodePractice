#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  string intToRoman(int num) {
    string roman = "";
    string num_string = to_string(num);
    int n = num_string.size();
    int weight = pow(10, n - 1);
    for (int i = 0; i < n; i++, weight /= 10) {
      int digit = num_string[i] - '0';
      if (digit == 4) {
        roman += string(1, hash[weight]) + string(1, hash[weight * 5]);
      } else if (digit == 9) {
        roman += string(1, hash[weight]) + string(1, hash[weight * 10]);
      } else {
        if (digit < 4) {
          roman += string(digit, hash[weight]);
        } else if (4 < digit < 9) {
          roman +=
              string(1, hash[weight * 5]) + string((digit - 5), hash[weight]);
        }
      }
    }

    return roman;
  }

private:
  unordered_map<int, char> hash = {{1, 'I'},   {5, 'V'},   {10, 'X'},
                                   {50, 'L'},  {100, 'C'}, {500, 'D'},
                                   {1000, 'M'}};
};
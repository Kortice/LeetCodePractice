#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  string reverseWords(string s) {
    stringstream ss(s);
    vector<string> words;
    string word;
    while (ss >> word) {
      words.push_back(word);
    }
    reverse(words.begin(), words.end());

    // accumulate
    // 自动按函数迭代计算数组每个元素
    string concat = accumulate(
        words.begin() + 1, words.end(), words[0],
        [](string s0, string const &s1) { return s0 = s0 + " " + s1; });

    return concat;
  }
};
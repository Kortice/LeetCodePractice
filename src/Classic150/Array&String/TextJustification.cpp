#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  vector<string> fullJustify(vector<string> &words, int maxWidth) {
    vector<string> ans;
    int cnt = 0;
    int bg = 0;
    for (int i = 0; i < words.size(); i++) {
      cnt += words[i].size() + 1;

      // 如果最后一个 或者 再加一个词就超长了
      if (i == words.size() - 1 || cnt + words[i + 1].size() > maxWidth) {
        ans.push_back(fillWords(words, bg, i, maxWidth, i == words.size() - 1));
        bg = i + 1;
        cnt = 0;
      }
    }

    return ans;
  }

  string fillWords(vector<string> &words, int bg, int ed, int maxWidth,
                   bool lastLine) {
    int wordCount = ed - bg + 1;
    int spaceCount =
        maxWidth + 1 -
        wordCount; // 每个单词尾部带个空格，+1 是给最后一个单词补一个
    for (int i = bg; i <= ed; i++) {
      spaceCount -= words[i].size(); // 除去单词的长度
    }

    int spaceSuffix = 1; // 词尾空格
    int spaceAvg = (wordCount == 1) ? 1 : spaceCount / (wordCount - 1);
    int spaceExtra = (wordCount == 1) ? 0 : spaceCount % (wordCount - 1);

    string ans;
    for (int i = bg; i < ed; i++) {
      ans += words[i];

      // 最后一行左对齐，单词间距就一个空格
      if (lastLine) {
        ans += " ";
        continue;
      }

      ans += string(spaceSuffix + spaceAvg + ((i - bg) < spaceExtra), ' ');
    }

    ans += words[ed];
    ans += string(maxWidth - ans.size(), ' ');

    return ans;
  }
};
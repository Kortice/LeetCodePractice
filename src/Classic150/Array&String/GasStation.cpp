#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int canCompleteCircuit(vector<int> &gas, vector<int> &cost) {
    int n = gas.size();
    int idx = 0, total = 0, tank = 0;
    for (int i = 0; i < n; i++) {
      int del = gas[i] - cost[i];
      total += del;
      tank += del;
      if (tank < 0) {
        tank = 0;
        idx = i + 1;
      }
    }

    return total >= 0 ? idx : -1;
  }
};
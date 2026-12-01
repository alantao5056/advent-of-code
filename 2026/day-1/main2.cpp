#include <bits/stdc++.h>

using namespace std;
using pii = pair<int, int>;
using ll = long long;

int main() {
  freopen("0.in", "r", stdin);

  vector<pii> freq(1000);
  for (int i = 0; i < 1000; i++) {
    freq[i] = {1e9, i};
  }

  string line;
  while (getline(cin, line)) {
    int cur = stoi(line);
    if (freq[cur].first == 1e9) {
      freq[cur].first = 1;
    } else {
      freq[cur].first++;
    }
  }

  sort(freq.begin(), freq.end());

  cout << ((ll) freq[0].second * freq[1].second * freq[2].second) << endl;

  return 0;
}


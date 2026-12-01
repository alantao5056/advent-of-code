#include <bits/stdc++.h>

using namespace std;
using pii = pair<int, int>;
using ll = long long;

int main() {
  freopen("0.in", "r", stdin);

  vector<pii> freq(1000);
  for (int i = 0; i < 1000; i++) {
    freq[i] = {0, i};
  }

  string line;
  while (getline(cin, line)) {
    freq[stoi(line)].first++;
  }

  sort(freq.begin(), freq.end(), greater<>());

  cout << ((ll) freq[0].second * freq[1].second * freq[2].second) << endl;

  return 0;
}

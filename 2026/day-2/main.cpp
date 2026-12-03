#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  freopen("0.in", "r", stdin);

  string s; cin >> s;
  int N = s.size();

  map<char, int> m = {
    {'r', 0},
    {'o', 1},
    {'y', 2},
    {'g', 3},
    {'b', 4},
    {'v', 5}
  };

  int cur = 0;
  int ans = 0;
  for (int i = 0; i < N; i++) {
    int c = m[s[i]];

    if (c <= cur) {
      // need to go around
      ans += 6-(cur-c);
    } else {
      ans += c-cur;
    }
    cur = c;
  }

  cout << ans << endl;

  return 0;
}

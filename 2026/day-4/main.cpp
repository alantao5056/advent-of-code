#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int solve(string s) {
  int N = s.size();

  for (int l = 1; l <= N; l++) {
    int i = 0;
    string cur(l, '?');
    bool works = true;
    while (works && i < N) {
      for (int k = i; k < min(N, i+l); k++) {
        if (s[k] == '?') continue;

        if (s[k] == cur[k-i]) continue;

        if (s[k] != cur[k-i]) {
          if (cur[k-i] == '?') cur[k-i] = s[k];
          else {
            works = false;
            break;
          }
        }
      }
      i+=l;
    }

    if (works) {
      return l;
    }
  }

  return -1;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  freopen("1.in", "r", stdin);

  string line;
  int ans = 0;
  while (getline(cin, line)) {
    ans += solve(line);
  }

  cout << ans << endl;

  return 0;
}

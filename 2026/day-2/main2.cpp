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

  int ans = 0;

  vector<int> freq(6);
  for (int i = 0; i < N; i++) {
    freq[m[s[i]]]++;
  }

  int cur = 0;
  while (N--) {
    for (int d = 6; d > 0; d--) {
      int next = (cur+d)%6;
      if (freq[next] > 0) {
        freq[next]--;
        ans += d;
        cur = next;
        break;
      }
    }
  }

  cout << ans << endl;

  return 0;
}


#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  freopen("0.in", "r", stdin);

  string line;
  vector<string> grid;
  while (getline(cin, line)) {
    grid.push_back(line);
  }

  int N = grid.size(); int M = grid[0].size();

  int ans = 0;
  for (int k = 1; k < min(N, M); k++) {
    for (int i = 0; i < N-k; i++) {
      for (int j = 0; j < M-k; j++) {
        if (grid[i][j] == '#' && grid[i+k][j] == '#' && grid[i][j+k] == '#' && grid[i+k][j+k] == '#') {
          ans++;
        }
      }
    }
  }

  cout << ans << endl;

  return 0;
}

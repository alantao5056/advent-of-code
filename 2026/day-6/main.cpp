#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  freopen("1.in", "r", stdin);

  string line;
  map<int, vector<int>> nbs;
  map<int, int> cnt;

  while (cin >> line) {
    line += ',';
    int sep = line.find('-');

    int cur = stoi(line.substr(0, sep))-1;
    string s = "";
    for (int i = sep+1; i < line.size(); i++) {
      if (line[i] == ',') {
        int nb = stoi(s)-1;
        nbs[cur].push_back(nb);
        nbs[nb].push_back(cur);
        cnt[cur]++;
        cnt[nb]++;
        s = "";
      } else {
        s += line[i];
      }
    }
  }

  set<int> visited;

  vector<int> rem;
  for (auto [key, val] : nbs) {
    if (cnt[key] < 4) {
      rem.push_back(key);
      visited.insert(key);
    }
  }

  while (rem.size() > 1) {
    vector<int> rem2;
    for (int r : rem) {
      for (int nb : nbs[r]) {
        cnt[nb]--;
        if (cnt[nb] < 4 && visited.find(nb) == visited.end()) {
          rem2.push_back(nb);
          visited.insert(nb);
        }
      }
    }
    rem = rem2;
  }

  cout << rem[0]+1 << endl;

  return 0;
}

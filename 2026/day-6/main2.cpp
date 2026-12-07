#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int D = 40;
map<int, vector<int>> nbs;

int dist(int c, int x) {
  map<int, int> d;
  queue<int> q;
  q.push(c);
  d[c] = 0;

  while (!q.empty()) {
    int cur = q.front(); q.pop();
    if (cur == x) {
      return d[cur];
      break;
    }

    for (int n : nbs[cur]) {
      if (d.find(n) == d.end()) {
        d[n] = d[cur] + 1;
        q.push(n);
      }
    }
  }

  return -1;
}

pii coords(int d1, int d2) {
  int y = ((d1+d2)-D)/2;
  return {d1-y, y};
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  freopen("1.in", "r", stdin);

  string line;

  while (cin >> line) {
    line += ',';
    int sep = line.find('-');

    int cur = stoi(line.substr(0, sep));
    string s = "";
    for (int i = sep+1; i < line.size(); i++) {
      if (line[i] == ',') {
        int nb = stoi(s);
        nbs[cur].push_back(nb);
        nbs[nb].push_back(cur);
        s = "";
      } else {
        s += line[i];
      }
    }
  }

  int c1;
  for (const auto& [key, val] : nbs) {
    if (val.size() == 2) {
      c1 = key;
      break;
    }
  }

  int prev = c1;
  int c2 = c1;
  do {
    for (int n : nbs[c2]) {
      if (n == prev) continue;
      if (nbs[n].size() <= 3) {
        prev = c2;
        c2 = n;
        break;
      }
    }
  } while (nbs[c2].size() == 3);

  pii one = coords(dist(c1, 1), dist(c2, 1));
  cout << one.first << " " << one.second << endl;
  pii two = coords(dist(c1, 2), dist(c2, 2));
  cout << two.first << " " << two.second << endl;
  pii three = coords(dist(c1, 3), dist(c2, 3));
  cout << three.first << " " << three.second << endl;

  pii target = coords(dist(c1, 2026), dist(c2, 2026));
  cout << target.first << " " << target.second << endl;

  return 0;
}


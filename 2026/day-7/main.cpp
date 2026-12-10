#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

map<string, pii> coords;
map<string, vector<vector<string>>> clues;
set<string> visited;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  freopen("1.in", "r", stdin);

  // {"b", "something"}
  // {"a", "something"}
  // {"+123", "-123", "something"}

  queue<string> q;
  string line;
  while (getline(cin, line)) {
    string a;

    int i = 0;
    for (; i < line.size(); i++) {
      if (line[i] == ' ') break;
      a += line[i];
    }

    i+=4;
    if (line[i] == 'a') {
      // at
      i += 3;
      string t1;
      string t2;
      for (; i < line.size(); i++) {
        if (line[i] == ',') break;
        t1 += line[i];
      }

      i++;
      for (; i < line.size(); i++) {
        t2 += line[i];
      }
      coords[a] = {stoi(t1), stoi(t2)};
      q.push(a);
    } else if (line[i] == 'b') {
      // between
      i+=8;
      string t1;
      string t2;
      for (; i < line.size(); i++) {
        if (line[i] == ' ') break;
        t1 += line[i];
      }

      i+=5;
      for (; i < line.size(); i++) {
        t2 += line[i];
      }
      clues[t1+','+t2].push_back({"b", a});
      clues[t2+','+a].push_back({"a", t1});
      clues[t1+','+a].push_back({"a", t2});
    } else {
      // from
      string t1;
      string t2;
      for (; i < line.size(); i++) {
        if (line[i] == ',') break;
        t1 += line[i];
      }

      i++;
      for (; i < line.size(); i++) {
        if (line[i] == ' ') break;
        t2 += line[i];
      }

      i+=6;
      string t3;
      for (; i < line.size(); i++) {
        t3 += line[i];
      }

      clues[t3].push_back({t1, t2, a});

      // invert sign
      if (t1[0] == '+') {
        t1[0] = '-';
      } else {
        t1[0] = '+';
      }
      if (t2[0] == '+') {
        t2[0] = '-';
      } else {
        t2[0] = '+';
      }
      clues[a].push_back({t1, t2, t3});
    }
  }

  while (!q.empty()) {
    string cur = q.front(); q.pop();

    if (cur == "X") {
      cout << coords[cur].first << " " << coords[cur].second << endl;
      break;
    }

    for (vector<string>& c : clues[cur]) {
      if (coords.find(c[2]) != coords.end()) continue;
      coords[c[2]] = {coords[cur].first + stoi(c[0]), coords[cur].second + stoi(c[1])};
      q.push(c[2]);
    }

    for (auto& [key, val] : coords) {
      string temp = cur+','+key;
      for (vector<string>& c : clues[temp]) {
        if (coords.find(c[1]) != coords.end()) continue;
        if (c[0] == "b") {
          coords[c[1]] = {(coords[cur].first + coords[key].first)/2, (coords[cur].second + coords[key].second)/2};
        } else if (c[0] == "a") {
          coords[c[1]] = {(2*coords[key].first - coords[cur].first), (2*coords[key].second - coords[cur].second)};
        }
        q.push(c[1]);
      }
      string temp2 = key+','+cur;
      for (vector<string>& c : clues[temp2]) {
        if (coords.find(c[1]) != coords.end()) continue;
        if (c[0] == "b") {
          coords[c[1]] = {(coords[cur].first + coords[key].first)/2, (coords[cur].second + coords[key].second)/2};
        } else if (c[0] == "a") {
          coords[c[1]] = {(2*coords[cur].first - coords[key].first), (2*coords[cur].second - coords[key].second)};
        }
        q.push(c[1]);
      }
    }
  }

  return 0;
}

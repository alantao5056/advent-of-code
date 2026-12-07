#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int perform(string s, int c) {
  int cur = c;
  if (s == "[bksp]") {
    cur /= 10;
  } else if (s == "[oct]") {
    string temp = "";
    while (cur >= 8) {
      temp += ('0' + cur%8);
      cur /= 8;
    }

    temp += ('0'+cur);
    reverse(temp.begin(), temp.end());
    cur = stoi(temp);
  } else if (s[2] == '-') {
    string curs = to_string(cur);
    for (int i = 0; i < curs.size(); i++) {
      if (curs[i] == s[1]) {
        curs[i] = s[4];
      }
    }

    cur = stoi(curs);
  } else if (s[1] == '/') {
    cur /= (s[2]-'0');
  } else if (s[1] == '*') {
    cur *= (s[2]-'0');
  } else if (s.size() == 3) {
    cur *= 10;
    cur += (s[1]-'0');
  }

  if (cur >= 10000) {
    return c;
  }
  return cur;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  freopen("1.in", "r", stdin);

  vector<string> arr;
  string temp;
  while (cin >> temp) {
    arr.push_back(temp);
  }
  
  int N = arr.size();
  vector<bool> visited(10000);
  visited[0] = true;
  queue<int> q; q.push(0);

  while (!q.empty()) {
    int cur = q.front(); q.pop();

    for (string s : arr) {
      int cur2 = perform(s, cur);

      if (!visited[cur2]) {
        visited[cur2] = true;
        q.push(cur2);
      }
    }
  }

  int ans = 0;
  for (int i = 0; i < 10000; i++) {
    if (visited[i]) {
      ans += i;
    }
  }

  cout << ans << endl;

  return 0;
}


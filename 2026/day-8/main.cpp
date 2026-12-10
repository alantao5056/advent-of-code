#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  freopen("1.in", "r", stdin);

  string s; cin >> s;
  int ps, pl; cin >> ps >> pl; ps--;

  int n = 0;
  while (ps+pl-1 >= s.size()) {
    string temp = s.substr(n, (n+1));
    reverse(temp.begin(), temp.end());

    s += temp;
    n++;
  }

  cout << s.substr(ps, pl) << endl;

  return 0;
}

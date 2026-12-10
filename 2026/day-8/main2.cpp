#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

string s;
int N;

// everything is inclusive
string rec(ll start, ll end) {
  ll low = 1;
  ll high = 2*sqrt(end)+1;

  while (low < high) {
    ll mid = (low + high) / 2;

    if (N + ((mid+1)*mid)/2 < start) {
      low = mid + 1;
    } else {
      high = mid;
    }
  }

  ll k1 = low;
  ll e1 = N + ((low+1)*low)/2;
  high = 2*sqrt(end)+1;
  while (low < high) {
    ll mid = (low + high) / 2;
    
    if (N + ((mid+1)*mid)/2 < end) {
      low = mid + 1;
    } else {
      high = mid;
    }
  }

  ll k2 = low;
  ll e2 = N + ((low+1)*low)/2;

  if (end < s.size()) {
    return s.substr(start-1, end-start+1); // one based indexing
  }

  if (k1 + 1 == k2) {
    string a = rec(k1, k1 + (e1-start)); reverse(a.begin(), a.end());
    string b = rec(k2+(e2-end), k2+k2-1); reverse(b.begin(), b.end());
    return a+b;
  } else {
    string a = rec(k1+(e1-end), k1+(e1-start)); reverse(a.begin(), a.end());
    return a;
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  freopen("1.in", "r", stdin);
  cin >> s;
  N = s.size();

  for (int i = 0; i < 20; i++) {
    string temp = s.substr(i, (i+1));
    reverse(temp.begin(), temp.end());

    s += temp;
  }

  ll ps, pl; cin >> ps >> pl;
  ps += 100000000000000;

  cout << rec(ps, ps+pl-1) << endl;
  
  return 0;
}

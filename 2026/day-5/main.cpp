#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

void perform(string s, int& cur) {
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
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  freopen("1.in", "r", stdin);

  vector<string> arr = {"[]"};
  string temp;
  while (cin >> temp) {
    arr.push_back(temp);
  }
  
  int N = arr.size();
  set<int> nums;

  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      for (int k = 0; k < N; k++) {
        int cur = 0;
        perform(arr[i], cur);
        perform(arr[j], cur);
        perform(arr[k], cur);
        nums.insert(cur);
        if (cur == 31) {
          cout << "" << endl;
        }
      }
    }
  }

  int ans = 0;
  for (int n : nums) {
    ans += n;
  }

  cout << ans << endl;

  return 0;
}

#include <algorithm>
#include <bits/stdc++.h>
#include <climits>
using namespace std;

#define ll long long

void solve() {
  ll n;
  cin >> n;
  string s;
  cin >> s;
  vector<ll> a1;
  vector<ll> b0;
  ll a1max;
  ll a1min;
  ll b0max;
  ll b0min;
  for (ll i = 0; i < s.size(); i++) {
    if (s[i] == '1') {
      a1.push_back(i);
      a1max = i;
    } else {
      b0.push_back(i);
      b0max = i;
    }
  }

  // se nao tem nenhum 0
  if (b0.size() == 0) {
    cout << a1max - a1[0] << endl;
    return;
  } else {
    b0min = b0[0];
    a1min = a1[0];
  }

  if (a1.size() == 2) {
    cout << 1 << endl;
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1;
  cin >> t;
  while (t--)
    solve();

  return 0;
}

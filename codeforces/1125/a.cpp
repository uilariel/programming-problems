#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll x, y, r;

  cin >> x >> y >> r;

  cout << x << " " << y - r << endl;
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

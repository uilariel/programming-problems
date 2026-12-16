#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll a, b;
  cin >> a >> b;
  if (b > a + 1) {
    cout << -1 << endl;
  } else if (a + 1 == b) {
    cout << a + 1 << endl;
  } else if (a % 2 == b % 2) {
    cout << a << endl;
  } else {
    cout << a + 1 << endl;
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

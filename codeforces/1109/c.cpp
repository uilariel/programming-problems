#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n, x, y;
  cin >> n >> x >> y;

  vector<ll> a(n + 1, 0);
  for (ll i = 1; i <= n; i++) {
    cin >> a[i];
  }
  bool ok = true;

  ll step = gcd(x, y);
  for (int i = 1; i <= n; i++) {

    ll p1 = a[i] % step;
    ll p2 = i % step;
    if (p1 != p2) {
      ok = false;
    }
  }

  if (ok) {
    cout << "YES" << endl;
  } else {
    cout << "NO" << endl;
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

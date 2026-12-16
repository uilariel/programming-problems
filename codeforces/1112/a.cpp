#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n;
  cin >> n;
  vector<ll> numeros;
  for (int i = 0; i < n; i++) {
    ll num;
    cin >> num;
    numeros.push_back(num);
  }

  if (n % 2 == 1) {
    cout << "NO\n";
    return;
  }

  ll all_l = 0;
  ll all_r = numeric_limits<ll>::max();

  for (ll i = 0; i < n / 2; ++i) {
    ll l = numeros[i * 2];
    ll r = numeros[i * 2 + 1];

    if (l < r) {
      cout << "NO\n";
      return;
    }

    all_l = max(all_l, r);
    all_r = min(all_r, l);
  }

  if (all_l + 1 < all_r) {
    cout << "YES\n";
  } else {
    cout << "NO\n";
  }

  return;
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

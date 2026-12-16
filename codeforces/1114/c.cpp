#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n;
  cin >> n;
  string a, b;

  cin >> a >> b;
  ll ua = 0, ub = 0, ia = 0, ib = 0;
  vector<ll> impar_a;
  vector<ll> par_a;
  vector<ll> impar_b;
  vector<ll> par_b;

  for (ll i = 0; i < n; i++) {

    if (a[i] == '1') {
      ua++;
      if (i % 2 == 1) {
        impar_a.push_back(i);
        ia++;
      } else {
        par_a.push_back(i);
      }
    }

    if (b[i] == '1') {
      ub++;

      if (i % 2 == 1) {
        ib++;
        impar_b.push_back(i);
      } else {
        par_b.push_back(i);
      }
    }
  }

  if (ua == ub && ia == ib) {
    ll sum = 0;

    for (ll i = 0; i < impar_a.size(); i++) {
      sum = sum + abs((impar_b[i] - impar_a[i])) / 2;
    }

    for (ll i = 0; i < par_a.size(); i++) {
      sum = sum + abs((par_a[i] - par_b[i])) / 2;
    }

    cout << sum << endl;
  } else {
    cout << "-1" << endl;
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

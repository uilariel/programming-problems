#include <bits/stdc++.h>
using namespace std;

#define ll long long
/*
  1 2 3
  3 2 1
  1 2 1
  4 2 7



  1 3 1 4

9 - 20
1 + 6 + 3 + 12



  pontos do primeiro => 5 >>>
  pontos do segundo => 3 >>>
  pontos do terceiro => 3 >>>
  pontos do quarto => 0

  9 - 4
  9 - 9 - 1
  9 -


  total = 11
 */

void solve() {
  ll m, n;
  cin >> n >> m;
  ll counter = 0;
  vector<vector<ll>> a(m, vector<ll>(n));
  for (ll i = 0; i < n; i++) {
    for (ll j = 0; j < m; j++) {
      cin >> a[i][j];
    }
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

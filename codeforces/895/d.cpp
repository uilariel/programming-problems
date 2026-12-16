#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n, x, y;
  cin >> n >> x >> y;

  ll ix = n / x;
  ll iy = n / y;

  ll mdc = gcd(x, y);
  ll mmc = (x * y) / mdc;
  ll common = n / mmc;

  ll ux = ix - common;
  ll uy = iy - common;
  ll numx = 0;
  ll numy = 0;

  numx = (ux * (n + (n - ux + 1))) / 2;
  numy = (uy * (1 + uy) / 2);

  cout << numx - numy << endl;

  /*
  for (int i = 0; i < divx.size(); i++)
    cout << divx[i] << " ";
  cout << endl;
  */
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

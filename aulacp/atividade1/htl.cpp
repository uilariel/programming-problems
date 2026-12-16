#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n;
  cin >> n;
  ll total = n;

  ll notas = 0;
  while (!(total == 0)) {

    if (total >= 100) {
      notas = notas + total / 100;
      total = total - (total / 100) * 100;
    } else if (total >= 20) {
      notas = notas + total / 20;
      total = total - (total / 20) * 20;
    } else if (total >= 10) {
      notas = notas + total / 10;
      total = total - (total / 10) * 10;
    } else if (total >= 5) {
      notas = notas + total / 5;
      total = total - (total / 5) * 5;
    } else {
      notas = notas + total;
      total = 0;
    }
  }

  cout << notas;
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1;
  // cin >> t;
  while (t--)
    solve();

  return 0;
}

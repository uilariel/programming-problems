#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n;
  cin >> n;
  string s;
  cin >> s;
  string r;
  char k = '*';
  bool lado = false;
  for (int ll i = 0; i < n; i++) {
    if (k != s[i]) {
      r.push_back(s[i]);
    }

    k = s[i];
  }
  bool isolado = false;
  bool m1 = false;
  for (ll i = 1; i < n - 1; i++) {
    char c = s[i];
    char dir = s[i + 1];
    char esq = s[i - 1];
    if (c != dir && c != esq) {

      if (dir == esq) {
        lado = true;
      }

      if (dir != esq) {
        isolado = true;
      }
    }
  }

  ll resposta = r.size();

  if (lado) {
    cout << resposta - 2 << endl;
  } else if (isolado) {
    cout << resposta - 1 << endl;
  } else {
    cout << resposta << endl;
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

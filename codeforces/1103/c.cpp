#include <bits/stdc++.h>
#include <climits>
using namespace std;

#define ll long long

void solve() {
  ll a, b, x;

  cin >> a >> b >> x;
  ll maior = max(a, b);
  ll menor = min(a, b);
  ll anterior;
  ll ops = 0;
  ll resto = LLONG_MAX;
  ll ind;
  bool achou;
  vector<ll> exp(32, 0);
  ll mod = 1000000000;
  exp[0] = 1;
  for (int i = 1; i <= 31; i++) {
    exp[i] = ((exp[i - 1] % mod) * x % mod) % mod;
  }

  if (abs(a - b) == 1) {
    cout << 1 << endl;
    return;
  }
  if (a == b) {
    cout << 0 << endl;

    return;
  }
  if ((a / x) == 0 && b / x == 0) {

    cout << 2 << endl;
    return;
  }

  for (int i = 0; i < 32; i++) {
    ll atual = maior / exp[i];

    ll ra = abs(atual - menor);

    if (ra < resto) {
      resto = ra;
      ind = i;
    }
  }

  cout << ind + resto << endl;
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

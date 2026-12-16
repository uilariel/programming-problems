#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n;
  ll m;
  cin >> n >> m;
  vector<ll> a(n);
  vector<ll> b(m + 1);
  b[0] = 0;

  for (int i = 0; i < n; i++)
    cin >> a[i];
  for (ll i = 1; i <= m; i++)
    cin >> b[i];

  sort(b.begin(), b.end());
  vector<ll> psum(n + 1);
  psum[0] = 0;
  ll sum = 0;
  for (ll i = 1; i <= n; i++) {
    sum = sum + a[i - 1];
    psum[i] = sum;
  }
  ll resposta = 0;
  for (ll i = 0; i < m; i++) {
    ll atual = b[i];
    ll anterior = b[i + 1];
    resposta = resposta + abs(psum[atual] - psum[anterior]);
  }

  if (b[m] != n) {
    ll acrescentar = psum[n] - psum[b[m]];
    resposta = resposta + acrescentar;
  }

  cout << resposta << endl;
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

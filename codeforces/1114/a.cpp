#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll a, b, c;
  vector<ll> numeros(3);
  cin >> numeros[0] >> numeros[1] >> numeros[2];

  sort(numeros.begin(), numeros.end());

  ll menor = abs(numeros[1] - numeros[0]);
  ll maior = abs(numeros[2] - numeros[1]);

  cout << min(maior, menor) << endl;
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

#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {

  ll n;

  cin >> n;
  map<ll, ll> mapa;
  vector<ll> vec;
  for (ll i = 0; i < n; i++) {
    ll num;
    cin >> num;
    mapa[num]++;
    vec.push_back(num);
  }
  vector<ll> eq(100001);
  vector<ll> og = vec;
  sort(vec.begin(), vec.end());
  vec.erase(unique(vec.begin(), vec.end()), vec.end());
  ll ac = 0;
  for (ll i = 0; i < vec.size() - 1; i++) {

    ll num_da_frente = vec[i + 1];
    ll repeticoes_tras = mapa[vec[i]];
    if (num_da_frente % repeticoes_tras != 0) {
      cout << -1 << endl;
      return;
    }
    ll x = (num_da_frente - ac) / repeticoes_tras;
    eq[vec[i]] = x;
    ac = ac + x * repeticoes_tras;
  }

  ll maior = vec[vec.size() - 1];
  cout << "maior >>" << maior << endl;
  if (vec.size() > 1) {
    eq[maior] = vec[vec.size()] - 2 + 1;
  }
  for (ll i = 0; i < n; i++) {

    ll atual = og[i];

    cout << eq[atual] << " ";
  }
  cout << endl;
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

#include <bits/stdc++.h>
#include <climits>
using namespace std;

#define ll long long
bool checagem(vector<ll> v, ll k) {
  ll n = v.size();
  set<ll> conj;
  ll inicial = v[0];
  ll counter = 0;
  sort(v.begin(), v.end());

  for (int i = 0; i < n; i++) {
    conj.insert(v[i] % k);
  }

  if (conj.size() == 2) {
    return true;
  } else {
    return false;
  }
}
void solve() {
  ll n;
  cin >> n;
  vector<ll> a(n);
  vector<ll> test;

  vector<ll> pot2(60);
  pot2[0] = 1;

  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (int i = 1; i < 60; i++) {
    pot2[i] = pot2[i - 1] * 2;
  }

  for (int i = 0; i < pot2.size(); i++) {

    bool check = checagem(a, pot2[i]);
    if (check) {
      cout << pot2[i] << endl;
      return;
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

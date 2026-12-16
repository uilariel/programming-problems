#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define par pair<ll, ll>
void solve() {
  vector<par> a;
  vector<par> b;
  vector<par> c;
  ll n;
  cin >> n;
  for (int i = 0; i < n; i++) {
    ll num;
    cin >> num;
    a.push_back({num, i});
  }
  for (int i = 0; i < n; i++) {
    ll num;
    cin >> num;
    b.push_back({num, i});
  }

  for (int i = 0; i < n; i++) {
    ll num;
    cin >> num;
    c.push_back({num, i});
  }

  sort(a.begin(), a.end());
  sort(b.begin(), b.end());
  sort(c.begin(), c.end());
  ll p1 = n - 1;
  bool filled = false;
  par ra, rb, rc;

  ra = a[p1];
  rb = b[p1];
  rc = c[p1];
  ll x, y, z;
  ll resposta = -1;
  bool ua = false, ub = false, uc = false;

  for (int i = n - 3; i < n; i++) {
    for (int j = n - 3; j < n; j++) {
      for (int k = n - 3; k < n; k++) {
        x = a[i].second;
        y = b[j].second;
        z = c[k].second;

        if (x != y && y != z && z != x) {
          ll atual = a[i].first + b[j].first + c[k].first;
          resposta = max(resposta, atual);
        }
      }
    }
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

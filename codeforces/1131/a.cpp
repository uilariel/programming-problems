#include <bits/stdc++.h>
#include <pthread.h>
#include <unordered_map>
using namespace std;

#define ll long long

void solve() {
  ll n, m;
  string p, q;
  cin >> n >> m >> p >> q;

  if (q.size() > p.size()) {
    cout << "NO" << endl;
    return;
  }

  unordered_map<char, ll> prep;
  for (ll i = 0; i < p.size(); i++) {
    char atual = p[i];
    prep[atual]++;
  }

  for (ll i = 0; i < q.size(); i++) {
    char atual = q[i];
    prep[atual]--;
  }

  for (auto &[key, value] : prep) {

    if (key == 's') {
      if (value == 1) {
        continue;
      }
    } else if (key == 'i') {
      if (value == 1) {
        continue;
      }
    } else if (key == 'x') {
      if (value == 1) {
        continue;
      }
    } else {
      if (value == 0) {
        continue;
      }
    }
    cout << "NO" << endl;
    return;
  }
  cout << "YES" << endl;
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

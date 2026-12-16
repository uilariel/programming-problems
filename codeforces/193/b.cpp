#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n;

  cin >> n;
  vector<ll> s;

  for (int i = 0; i < n; i++) {
    ll num;
    cin >> num;
    s.push_back(num);
  }
  vector<ll> reduzido;
  reduzido.push_back(s[0]);
  bool rep = false;
  ll counter = 0;
  for (ll i = 0; i < n - 1; i++) {

    ll atual = s[i];
    ll frente = s[i + 1];

    if (atual != frente) {
      counter = 0;
      continue;
    }
    if (atual == frente) {
      counter++;
      i++;
      if (counter == 2) {
        break;
      }
    }
  }

  ll att = s[0];

  for (ll i = 0; i < n; i++) {
    if (att != s[i]) {
      reduzido.push_back(s[i]);
      att = s[i];
    }
  }

  if (reduzido.size() == 1) {
    cout << 1 << endl;
    return;
  }

  if (counter == 2) {
    cout << reduzido.size() + 2 << endl;
  } else if (counter == 1) {
    cout << reduzido.size() + 1 << endl;
  } else {
    cout << reduzido.size() << endl;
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

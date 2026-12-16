#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n;
  ll k;
  cin >> n >> k;
  vector<ll> resp;
  resp.push_back(0);
  ll dir = k;
  ll esq = n - k + 1;
  for (ll i = 0; i < n; i++) {
    ll num;
    cin >> num;
    resp.push_back(num);
  }
  ll moves = n - k + 1;
  ll meio = n / 2;
  ll sum = 0;
  if (k <= meio) {
    for (ll i = k; i <= n - k + 1; i++) {
      sum = sum + resp[i];
    }

    for (ll i = 1; i <= k - 1; i++) {
      sum = sum + max(resp[i], resp[n - i + 1]);
    }
  } else {
    while (moves--) {
      ll np1 = resp[dir];
      ll np2 = resp[esq];
      sum = max(np1, np2) + sum;
      if (np1 == np2) {
        dir++;
        esq--;
        continue;
      }
      if (dir > esq) {
        dir++;
        esq--;
      }

      if (esq > dir) {
        dir++;
        esq++;
      }
    }
  }

  cout << sum << endl;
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

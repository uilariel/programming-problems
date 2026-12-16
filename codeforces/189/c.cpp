#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n;
  cin >> n;
  vector<char> a;
  vector<char> b;

  for (ll i = 0; i < n; i++) {
    char c;
    cin >> c;
    a.push_back(c);
  }

  for (ll i = 0; i < n; i++) {
    char c;
    cin >> c;
    b.push_back(c);
  }
  vector<ll> dp(n + 1);
  dp[0] = 0;
  for (ll i = 1; i <= n; i++) {
    if (a[i - 1] != b[i - 1]) {
      dp[i] = dp[i - 1] + 1;
    } else {
      dp[i] = dp[i - 1];
    }

    if (i >= 2) {
      ll counter = 0;
      if (a[i - 2] != a[i - 1]) {
        counter++;
      }
      if (b[i - 1] != b[i - 2]) {
        counter++;
      }
      dp[i] = min(dp[i], dp[i - 2] + counter);
    }
  }

  cout << dp[n] << endl;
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
